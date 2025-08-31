#include <iostream>
#include <thread>
#include <chrono>
#include <cmath>
#include <vector>
#include <cstdlib>  
using namespace std;


int main() {
    string texto;
    char x ; 
    int iteracion_cada4= 1 ;
    int tamaño_del_array ;  
    int conta_recorre_array ; 
    int exponente = 0; 
    int resultado = 0 ; 
    vector<int> binarios;
    vector<char> vector_d4;

    cout << "Escribe un texto en binario"<<endl;
    getline(cin, texto);  
    

    for (char i : texto) {
        binarios.push_back(i-'0');  
    }

    conta_recorre_array = binarios.size()-1 ; 

    tamaño_del_array = binarios.size() / 4;
     
    while (iteracion_cada4<=tamaño_del_array){
       
        for (int i = 3; i >= 0; i--) {
        resultado = resultado +(pow(2, exponente))*binarios[conta_recorre_array];
        exponente++; 
        conta_recorre_array -- ; 
        }
        switch (resultado){
            case 10:
                x = 'A' ; 
                break;
            case 11:
                x = 'B' ; 
                break;
            case 12:
                x = 'C' ; 
                break;
            case 13:
                x = 'D' ; 
                break;
            case 14:
                x = 'E' ; 
                break;
            case 15:
                x = 'F' ; 
                break;
            default:
                x = resultado + '0' ; 
                break;
        }
        resultado = 0 ; 
        exponente = 0 ; 
        iteracion_cada4 ++ ; 
        vector_d4.push_back(x); 
    }
    
    
    if (conta_recorre_array != -1){
        for (int i = conta_recorre_array; i >= 0; i--) {
        
        resultado = resultado +(pow(2, exponente))*binarios[conta_recorre_array];
        exponente++; 
        conta_recorre_array -- ; 
        }
        x = resultado + '0';
        vector_d4.push_back(x); 
    }
    
    for (int i = vector_d4.size() - 1; i >= 0; i--) {
        cout << vector_d4[i]<< "";
    }
    cout<< endl; 
}

