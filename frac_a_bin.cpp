#include <iostream>
#include <thread>
#include <chrono>
#include <cmath>
#include <vector>
using namespace std;



vector<int> frac_a_bin (int n , double decimal) {
    vector<int> numeros; 
    int entero ; 

    for (int i = 0 ; i<n ; i++){
        decimal*= 2 ; 
        entero = static_cast<int>(decimal);
        numeros.push_back(entero);
        decimal -= entero ; 
    }

    /*for (int x : numeros) {
        cout << x << "";
    }
    */
    return numeros; 

     
    
}
