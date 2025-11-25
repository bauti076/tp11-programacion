#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Alumno {
private:
    string nombre;
    int edad;
    int notas[3];   
    double promedio;
    string estado;

public:
    Alumno(string nom, int ed, int n1, int n2, int n3) {
        nombre = nom;
        edad = ed;
        notas[0] = n1;
        notas[1] = n2;
        notas[2] = n3;
        calcularPromedio();
        actualizarEstado();
    }

    void calcularPromedio() {
        promedio = (notas[0] + notas[1] + notas[2]) / 3.0;
    }

    void actualizarEstado() {
        if (promedio >= 7)
            estado = "Aprobado";
        else
            estado = "Desaprobado";
    }

    string getNombre() { return nombre; }
    int getEdad() { return edad; }
    double getPromedio() { return promedio; }
    string getEstado() { return estado; }

    void mostrarDatos() {
        cout << "Nombre: " << nombre 
             << " Edad: " << edad
             << " Notas: [" << notas[0] << ", " << notas[1] << ", " << notas[2] << "]"
             << " Promedio: " << promedio
             << " Estado: " << estado << endl;
    }
};

int buscarAlumno(vector<Alumno>& alumnos, string nombreBuscado) {
    for (int i = 0; i < alumnos.size(); i++) {
        if (alumnos[i].getNombre() == nombreBuscado)
            return i;
    }
    return -1;
}

double promedioGeneral(vector<Alumno>& alumnos) {
    double suma = 0;
    for (int i = 0; i < alumnos.size(); i++)
        suma += alumnos[i].getPromedio();
    return suma / alumnos.size();
}

int main() {
    vector<Alumno> alumnos;
    int cantidad;

    cout << "Cuantos alumnos desea cargar: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        string nombre;
        int edad;
        int n1, n2, n3;

        cout << "Nombre: ";
        cin >> nombre;

        cout << "Edad: ";
        cin >> edad;

        cout << "Nota 1: ";
        cin >> n1;

        cout << "Nota 2: ";
        cin >> n2;

        cout << "Nota 3: ";
        cin >> n3;

        alumnos.push_back(Alumno(nombre, edad, n1, n2, n3));
    }

    cout << endl << "Lista de alumnos:" << endl;
    for (int i = 0; i < alumnos.size(); i++) {
        alumnos[i].mostrarDatos();
    }

    cout << endl;

    string buscado;
    cout << "Buscar alumno por nombre: ";
    cin >> buscado;

    int pos = buscarAlumno(alumnos, buscado);
    if (pos >= 0) {
        alumnos[pos].mostrarDatos();
    } else {
        cout << "No se encontro el alumno." << endl;
    }

    cout << endl;

    cout << "Promedio general del curso: " << promedioGeneral(alumnos) << endl;
}

