#include <iostream>
#include <thread>
#include <chrono>
#include <cmath>
#include <vector>
#include <cstdlib>  
using namespace std;


int main() {
    string texto;
    int x = 0 ; 
    int expo =0; 
    int resu = 0 ; 
    int j = 0; 
    vector<char> caracteres;

    cout << "Escribe un texto en hexadecimal con mayusculas ";
    getline(cin, texto);  
    

    for (char i : texto) {
        caracteres.push_back(i);  
    }

    for (int i = caracteres.size() - 1; i >= 0; i--) {
        switch (caracteres[i]){
        case 'A':
            x = 10 ; 
            break;
        case 'B':
            x = 11 ; 
            break;
        case 'C':
            x = 12 ; 
            break;
        case 'D':
            x = 13 ; 
            break;
        case 'E':
            x = 14 ; 
            break;
        case 'F':
            x = 15 ; 
            break;
        default:
            x = caracteres[i] - '0' ;
            break;
        }
        expo = pow(16, j) ; 
        j++;
        resu = resu + expo*x ; 
    }

    cout << resu << endl ; 

}

