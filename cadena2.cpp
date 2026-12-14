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

bool Cadena::operator!=(Cadena& c) {
	return texto != c.texto;
}

bool Cadena::operator<(Cadena& c) {
	return texto < c.texto;
}

bool Cadena::operator>(Cadena& c) {
	return texto > c.texto;
}

bool Cadena::operator<=(Cadena& c) {
	return texto <= c.texto;
}

bool Cadena::operator>=(Cadena& c) {
	return texto >= c.texto;
}

bool Cadena::operator!() {
	return texto.empty();
}

char Cadena::operator[](int i) {
	if (i < 0 || i >= (int)texto.length()) {
		return '\0';
	}
	return texto[i];
}

int main() {
	Cadena c1, c2;
	int opcion;

	do {
		cout << endl;
		cout << "1. Ingresar cadenas" << endl;
		cout << "2. Concatenar cadenas" << endl;
		cout << "3. Comparar cadenas" << endl;
		cout << "4. Determinar la longitud" << endl;
		cout << "5. Salir" << endl;
		cout << "Elija una opcion: ";

		if (!(cin >> opcion)) {
			cin.clear();
			opcion = 0;
		}
		cin.ignore(1000, '\n');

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
				cout << "c1 == c2: " << ((c1 == c2) ? "Si" : "No") << endl;
				cout << "c1 != c2: " << ((c1 != c2) ? "Si" : "No") << endl;
				cout << "c1 < c2: " << ((c1 < c2) ? "Si" : "No") << endl;
				cout << "c1 > c2: " << ((c1 > c2) ? "Si" : "No") << endl;
				cout << "c1 <= c2: " << ((c1 <= c2) ? "Si" : "No") << endl;
				cout << "c1 >= c2: " << ((c1 >= c2) ? "Si" : "No") << endl;
				break;
			case 4:
				cout << "Longitud de c1: " << c1.longitud() << endl;
				cout << "Longitud de c2: " << c2.longitud() << endl;
				break;
			case 5:
				cout << "Saliendo..." << endl;
				break;
			default:
				cout << "Opcion invalida." << endl;
		}

	} while (opcion != 5);

	return 0;
}
