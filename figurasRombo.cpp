#include <iostream>
#include <cmath>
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
class Rombo : public Figura {
	private:
		float diagonalMayor;
		float diagonalMenor;
	public:
		Rombo(float diagonalMayor, float diagonalMenor);
		float area();
		void mostrar();
		void dibujar();
};

Rombo::Rombo(float diagonalMayor, float diagonalMenor) : diagonalMayor(diagonalMayor), diagonalMenor(diagonalMenor) {
}
float Rombo::area() {
	return (diagonalMayor*diagonalMenor)/2;
}
void Rombo::mostrar() {
	cout << "Rombo - diagonal mayor: " << diagonalMayor << ", diagonal menor: " << diagonalMenor
	     << ", area: " << area() << endl;
}
void Rombo::dibujar() {
	int n = diagonalMayor;
	int medio = n/2;
	for (int i=0; i<n; i++) {
		int d = abs(i - medio);
		for (int j=0; j<d; j++) {
			cout << " ";
		}
		for (int j=0; j<n-2*d; j++) {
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
	cout << endl;
	
	Rombo ro(7, 5);
	ro.mostrar();
	ro.dibujar();
	return 0;
}
