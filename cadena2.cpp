#include <iostream>
#include <string>
using namespace std;

class Cadena {
	private:
		string texto;
	public:
		Cadena(string texto = "");
		int longitud();

		Cadena operator+(Cadena& c);

		bool operator==(Cadena& c);
		bool operator!=(Cadena& c);
		bool operator<(Cadena& c);
		bool operator>(Cadena& c);
		bool operator<=(Cadena& c);
		bool operator>=(Cadena& c);

		bool operator!();

		char operator[](int i);

		friend ostream& operator<<(ostream& os, Cadena c);
		friend istream& operator>>(istream& is, Cadena& c);
};

Cadena::Cadena(string texto) : texto(texto) {
}

int Cadena::longitud() {
	return texto.length();
}

Cadena Cadena::operator+(Cadena& c) {
	return Cadena(texto + c.texto);
}

ostream& operator<<(ostream& os, Cadena c) {
	os << c.texto;
	return os;
}

istream& operator>>(istream& is, Cadena& c) {
	getline(is, c.texto);
	return is;
}

bool Cadena::operator==(Cadena& c) {
	return texto == c.texto;
}

int main() {
	Cadena c1, c2;
	int opcion;

	do {
		cout << "1. Ingresar cadenas" << endl;
		cout << "2. Concatenar cadenas" << endl;
		cout << "3. Comparar cadenas" << endl;
		cout << "Elija una opcion: ";
		cin >> opcion;
		cin.ignore();

		switch (opcion) {
			case 1:
				cout << "Ingrese la primera cadena: ";
				cin >> c1;
				cout << "Ingrese la segunda cadena: ";
				cin >> c2;
				break;
			case 2:
				cout << "Concatenacion: " << c1 + c2 << endl;
				break;
			case 3:
				cout << "Son iguales: " << ((c1 == c2) ? "Si" : "No") << endl;
				break;
		}

	} while (opcion != 3);

	return 0;
}
