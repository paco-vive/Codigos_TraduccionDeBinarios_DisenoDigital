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
    vector<int> caracteres;

    cout << "Escribe un texto en octagonal"<<endl;
    getline(cin, texto);  
    

    for (char i : texto) {
        caracteres.push_back(i);  
    }

    for (int i = caracteres.size() - 1; i >= 0; i--) {
        
        x = caracteres[i]  - '0' ;
        expo = pow(8, j) ; 
        j++;
        resu = resu + expo*x ; 
    }

    cout << resu <<endl; 

}

