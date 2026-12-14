#include <iostream>
#include <string>
#include <sstream>
using namespace std;

string aTexto(int n) {
	ostringstream oss;
	oss << n;
	return oss.str();
}

class Publicacion {
	private:
		string titulo;
		int anio;
	public:
		Publicacion(string titulo = "", int anio = 0);
		virtual ~Publicacion();

		string getTitulo();
		int getAnio();

		virtual string tipo() = 0;
		virtual void mostrarDatos();
		virtual string referenciaAPA() = 0;
};

Publicacion::Publicacion(string titulo, int anio) : titulo(titulo), anio(anio) {
}

Publicacion::~Publicacion() {
}

string Publicacion::getTitulo() {
	return titulo;
}

int Publicacion::getAnio() {
	return anio;
}

void Publicacion::mostrarDatos() {
	cout << "Titulo: " << titulo << endl;
	cout << "Anio: " << anio << endl;
}

class Libro : public Publicacion {
	private:
		string autor;
		string editorial;
		string isbn;
	public:
		Libro(string titulo = "", int anio = 0, string autor = "", string editorial = "", string isbn = "");
		string tipo();
		void mostrarDatos();
		string referenciaAPA();
};

Libro::Libro(string titulo, int anio, string autor, string editorial, string isbn)
	: Publicacion(titulo, anio), autor(autor), editorial(editorial), isbn(isbn) {
}

string Libro::tipo() {
	return "Libro";
}

void Libro::mostrarDatos() {
	cout << "Tipo: Libro" << endl;
	Publicacion::mostrarDatos();
	cout << "Autor: " << autor << endl;
	cout << "Editorial: " << editorial << endl;
	cout << "ISBN: " << isbn << endl;
}

string Libro::referenciaAPA() {
	return autor + " (" + aTexto(getAnio()) + "). " + getTitulo() + ". " + editorial + ".";
}

int main() {
	Publicacion *p = new Libro("Programacion en C++: Algoritmos, estructuras de datos y objetos", 2000, "Joyanes Aguilar, L.", "McGraw-Hill", "978-84-481-2514-6");
	p->mostrarDatos();
	cout << p->referenciaAPA() << endl;
	delete p;
	return 0;
}
