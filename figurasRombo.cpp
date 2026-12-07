#include <iostream>
using namespace std;

class Figura {
	public:
		virtual float area() = 0;
		virtual void mostrar() = 0;
		virtual void dibujar() = 0;
		virtual ~Figura() {}
};

class Triangulo : public Figura {
	private:
		float base;
		float altura;
	public:
		Triangulo(float base, float altura);
		float area();
		void mostrar();
		void dibujar();
};

Triangulo::Triangulo(float base, float altura) : base(base), altura(altura) {
}
float Triangulo::area() {
	return (base*altura)/2;
}
void Triangulo::mostrar() {
	cout << "Triangulo - base: " << base << ", altura: " << altura
	     << ", area: " << area() << endl;
}
void Triangulo::dibujar() {
	for (int i=1; i<=altura; i++) {
		for (int j=0; j<i; j++) {
			cout << "*";
		}
		cout << endl;
	}
}

class Rectangulo : public Figura {
	private:
		float base;
		float altura;
	public:
		Rectangulo(float base, float altura);
		float area();
		void mostrar();
		void dibujar();
};

Rectangulo::Rectangulo(float base, float altura) : base(base), altura(altura) {
}
float Rectangulo::area() {
	return base*altura;
}
void Rectangulo::mostrar() {
	cout << "Rectangulo - base: " << base << ", altura: " << altura
	     << ", area: " << area() << endl;
}
void Rectangulo::dibujar() {
	for (int i=0; i<altura; i++) {
		for (int j=0; j<base; j++) {
			cout << "*";
		}
		cout << endl;
	}
}

int main() {
	Triangulo t(4, 4);
	Rectangulo r(5, 3);

	t.mostrar();
	t.dibujar();
	cout << endl;

	r.mostrar();
	r.dibujar();
	return 0;
}
