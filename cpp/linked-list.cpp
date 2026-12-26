#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* next;

    Node(int val) : data(val), next(nullptr) {}
};
class LinkedListStack {
private:
    Node* top;
public:
    LinkedListStack() : top(nullptr) {}
    void push(int val) {
        Node* newNode = new Node(val);
        newNode->next = top;
        top = newNode;
    }
    void pop() {
        if (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }
    int getTop() {
        if (top != nullptr) {
            return top->data;
        }
        return -1;
    }
    bool isEmpty() {
        return top == nullptr;
    }
    ~LinkedListStack() {
        while (top != nullptr) {
            pop();
        }
    }
};
bool isBalanced(string s) {
    LinkedListStack st;
    for (char c : s) {
        if (c == '(') {
            st.push(1);  // Push 1 for '('
        }
        else {
            if (st.isEmpty()) {
                return false;  // More ')' than '('
            }
            st.pop();  // Pop for matching ')'
        }
    }
    return st.isEmpty();  // Should be empty if balanced
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.length();
        bool canBreak = false;
        for (int i = 0; i < n && !canBreak; i++) {
            if (s[i] == '(') {
                for (int j = i + 1; j < n && !canBreak; j++) {
                    if (s[j] == ')') {
                        string temp = "";
                        for (int k = 0; k < n; k++) {
                            if (k != i && k != j) {
                                temp += s[k];
                            }
                        }
                        if (!isBalanced(temp)) {
                            canBreak = true;
                        }
                    }
                }
            }
        }
        if (canBreak) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
    }
    return 0;
}