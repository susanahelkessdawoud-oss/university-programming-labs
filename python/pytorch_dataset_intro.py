import torch
import torch.nn as nn
import torch.optim as optim
from torchvision import datasets, transforms
from torch.utils.data import DataLoader

# ===============================
# 1) DATA LOADING
# ===============================
transform = transforms.Compose([
    transforms.ToTensor()
])

train_data = datasets.MNIST(root="mnist", train=True, download=True, transform=transform)
test_data = datasets.MNIST(root="mnist", train=False, download=True, transform=transform)

train_loader = DataLoader(train_data, batch_size=64, shuffle=True)
test_loader = DataLoader(test_data, batch_size=64, shuffle=False)

# ===============================
# 2) CNN MODEL
# ===============================
class SimpleCNN(nn.Module):
    def __init__(self):
        super(SimpleCNN, self).__init__()
        
        self.layer1 = nn.Sequential(
            nn.Conv2d(1, 16, kernel_size=3),  # 28 → 26
            nn.ReLU(),
            nn.MaxPool2d(2)                   # 26 → 13
        )
        
        self.layer2 = nn.Sequential(
            nn.Conv2d(16, 32, kernel_size=3), # 13 → 11
            nn.ReLU(),
            nn.MaxPool2d(2)                   # 11 → 5
        )
        
        self.fc = nn.Linear(32 * 5 * 5, 10)

    def forward(self, x):
        x = self.layer1(x)
        x = self.layer2(x)
        x = x.view(x.size(0), -1)  # flatten
        return self.fc(x)

model = SimpleCNN()

# ===============================
# 3) LOSS & OPTIMIZER
# ===============================
criterion = nn.CrossEntropyLoss()
optimizer = optim.Adam(model.parameters(), lr=0.001)

# ===============================
# 4) TRAINING LOOP
# ===============================
for epoch in range(3):
    for images, labels in train_loader:
        preds = model(images)
        loss = criterion(preds, labels)

        optimizer.zero_grad()
        loss.backward()
        optimizer.step()

    print(f"Epoch {epoch+1} finished")

# ===============================
# 5) TEST ACCURACY
# ===============================
correct = 0
total = 0

with torch.no_grad():
    for images, labels in test_loader:
        preds = model(images)
        _, predicted = torch.max(preds, 1)

        total += labels.size(0)
        correct += (predicted == labels).sum().item()

accuracy = correct / total
print("TEST ACCURACY =", accuracy)

