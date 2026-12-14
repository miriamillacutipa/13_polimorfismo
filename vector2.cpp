#include <iostream>
using namespace std;

class Vector {
	private:
		float x;
		float y;
	public:
		Vector(float x = 0, float y = 0);

		Vector operator+(Vector& v);
		Vector operator-(Vector& v);
		Vector operator-();

		Vector operator*(float k);
		float operator*(Vector& v);

		Vector& operator+=(Vector& v);
		Vector& operator-=(Vector& v);

		friend ostream& operator<<(ostream& os, Vector v);
		friend istream& operator>>(istream& is, Vector& v);
};

Vector::Vector(float x, float y) : x(x), y(y) {
}

Vector Vector::operator+(Vector& v) {
	return Vector(x+v.x, y+v.y);
}

Vector Vector::operator-(Vector& v) {
	return Vector(x-v.x, y-v.y);
}

Vector Vector::operator-() {
	return Vector(-x, -y);
}

Vector Vector::operator*(float k) {
	return Vector(x*k, y*k);
}

float Vector::operator*(Vector& v) {
	return x*v.x + y*v.y;
}

Vector& Vector::operator+=(Vector& v) {
	x += v.x;
	y += v.y;
	return *this;
}

Vector& Vector::operator-=(Vector& v) {
	x -= v.x;
	y -= v.y;
	return *this;
}

ostream& operator<<(ostream& os, Vector v) {
	os << "(" << v.x << ", " << v.y << ")";
	return os;
}

istream& operator>>(istream& is, Vector& v) {
	is >> v.x >> v.y;
	return is;
}

int main() {
	Vector v1(3, 1), v2(1, 2), v3;

	cout << "Vector 1: " << v1 << endl;
	cout << "Vector 2: " << v2 << endl;

	v3 = v1 * 3;
	cout << "v1 * 3: " << v3 << endl;

	cout << "v1 * v2: " << v1*v2 << endl;
	return 0;
}
