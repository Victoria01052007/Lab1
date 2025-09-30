#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

class Functions {
private:
	double x, y, z, b;
public:
	Functions(double x_, double y_, double z_, double b_) {
		x = x_;
		y = y_;
		z = z_;
		b = b_;
	}
	double a() {
		double num = pow(1 + y, 2) * (pow(fabs(x + y), 0.3) / (b * b) + z);
		double denom = 1 + exp(-(x - z)) + pow(fabs(y), 0.43);
		return num / denom;
	}
	double b_func() {
		double num = y + atan((pow(x, 2) + z) / 0.3);
		double denom = 2 * z + x + pow(sin(y * y * y), 2);
		return num / denom + exp(-(x + z) / (z + 1));
	}
		void setX(double newX) {
			x = newX;
		}
};

int main() {
	int N = 10;
	double x = 0.48 * N;
	double y = 0.47 * N;
	double z = -1.32 * N;
	double b = 2.5;

	//the first task
	Functions F(x, y, z, b);
	cout << "a[x,y,z,b] = " << F.a() << endl;
	cout << "b[x,y,z] = " << F.b_func() << endl;

	//the second task
	cout << setw(10) << "x" << setw(20) << "a[x,y,z,b]" << setw(20) << "b[x,y,z]" << endl;
	for (double X = -1; X <= 1.0001; X += 0.2) {
		F.setX(X);
		cout << setw(10) << fixed << setprecision(2) << X << setw(20) << setprecision(6) << F.a() << setw(20) << setprecision(6) << F.b_func() << endl;
	}
	return 0;
}
