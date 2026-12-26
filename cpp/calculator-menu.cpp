#include <iostream>
#include <cmath>
using namespace std;
void add(double x, double y)
{
	cout << x << " + " << y << " = " << x + y << endl;
}
void sub(double x, double y)
{
	cout << x << " - " << y << " = " << x - y << endl;
}
void multiply(double x, double y)
{
	cout << x << " * " << y << " = " << x * y << endl;
}
void devision(double x, double y)
{
	cout << x << " / " << y << " = " << x / y << endl;
}
int main()
{
	cout << "hello my name is jiovany isaac ibrahim \n\nGROUP:E1\n" << endl;
	int x = 0;
	while (x == 0)
	{
		cout << "choose the operation from the list plz by the number :" << endl << endl;
		cout << "(1) add + " << endl;
		cout << "(2) subtract - " << endl;
		cout << "(3) multiply * " << endl;
		cout << "(4) devision / " << endl;
		cout << "(5) power ^ " << endl;
		cout << "(6) square root " << endl;
		cout << "(7) exponent " << endl;
		cout << "(8) exit " << endl;
		int x;
		cin >> x;
		switch (x)
		{
		case(1):
			cout << "put the numbers to add" << endl;
			double x1;
			double y1;
			cin >> x1;
			cout << endl;
			cin >> y1;
			add(x1, y1);
			cout << endl;
			break;
		case(2):
			cout << "put the numbers to subtract" << endl;
			double x2;
			double y2;
			cin >> x2;
			cout << endl;
			cin >> y2;
			sub(x2, y2);
			cout << endl;
			break;
		case(3):
			cout << "put the numbers to multiply" << endl;
			double x3;
			double y3;
			cin >> x3;
			cout << endl;
			cin >> y3;
			multiply(x3, y3);
			cout << endl;
			break;
		case(4):
			cout << "put the numbers to devide" << endl;
			double x4;
			double y4;
			cin >> x4;
			cout << endl;
			cin >> y4;
			devision(x4, y4);
			cout << endl;
			break;
		case(5):
			cout << "put the numbers to power them" << endl;
			double x5;
			double y5;
			cin >> x5;
			cout << endl;
            cin >> y5;
        cout << endl;
cout << x5 << " ^ " << y5 << " = " << pow(x5, y5) << endl;
cout << endl;
break;
case(6):
	cout << "put the number to square root it" << endl;
	double x6;
	cin >> x6;
	cout << endl;
	cout << "squareroot of " << x6 << " = " << sqrt(x6) << endl;
	break;
case(7):
	cout << "put the number you want it's exponent" << endl;
	double x7;
	cin >> x7;
	cout << endl;
	cout << "exponent of " << x7 << " = " << exp(x7);
	cout << endl;
	break;
case(8):
	cout << "thx for using me" << endl;
	x = 3;
	break;
default:
	cout << "errorrrr" << endl;


}
}
}