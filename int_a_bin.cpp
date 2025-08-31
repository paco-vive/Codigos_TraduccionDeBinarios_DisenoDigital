#include <iostream>
#include <thread>
#include <chrono>
#include <cmath>
#include <vector>
using namespace std;


vector<int> int_a_bin (int decimal) {
    
    vector<int> numeros; 
   
    if (decimal==1){ 
        numeros.push_back(1) ; 
        return numeros ; 

    }else if (decimal==0) {
        numeros.push_back(0) ; 
        return numeros ; 
    }
    
    int modulo ; 



    while (true){
        modulo = decimal%2;
        numeros.push_back(modulo);
        decimal /= 2 ; 
        if (decimal == 1){
            numeros.push_back(1);
            break;
        }
    }

    return numeros ; 
    /*for (int i = numeros.size() - 1; i >= 0; i--) {
        cout << numeros[i];
    }
    */
    
}
