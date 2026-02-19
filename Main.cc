#include <iostream>
#include <vector> 
using namespace std;

struct Alumno {
    std::string nombre;
    int edad;
};

int main(){
    int edades [3] = {20, 22, 19};

    cout << "Edades de los alumnos de la clase: " << endl;
    
    for (int i = 0; i < 3; i++){
        cout << "Alumno" << i + 1 << ": " << edades[i] << " years" << endl;
    }

    vector<float> notas = {93,87.3, 75};
    return 0;
}
