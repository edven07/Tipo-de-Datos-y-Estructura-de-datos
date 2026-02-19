#include <iostream>
#include <vector> 
#include <list>
using namespace std;

struct Alumno {
    std::string nombre;
    float notas;
    int edad;
};

int main(){
    int edades [3] = {20, 22, 19};

    cout << "Edades de los alumnos de la clase: " << endl;
    
    for (int i = 0; i < 3; i++){
        cout << "Alumno" << i + 1 << ": " << edades[i] << " years" << endl;
    }

    vector<float> notas = {93,87.3, 75};
    float suma = 0;
    for (float n : notas){
        suma += n;   
    }
    cout << "El promedio de las notas del Vector es: " << suma / notas.size() << endl;

    list<string> nombres;
    nombres.push_back("Ana");
    nombres.push_back("Luis");
    nombres.push_back("Carlos");

    cout << "Lista de estudiantes (list):" << endl;
    for(string nombre : nombres) {
        cout << nombre << endl;
    }

    cout << "----------------------" << endl;

    // 🔹 4. Uso de struct con vector
    vector<Alumno> grupo;

    grupo.push_back({"Ana", 85.3, 21});
    grupo.push_back({"Luis", 99, 20});
    grupo.push_back({"Carlos", 77.34, 22});

    cout << "Estudiantes, sus notas y su edad:" << endl;
    for(Alumno e : grupo) {
        cout << e.nombre << " - " << e.notas << " - " << e.edad << endl;
    }

    return 0;

}
