#include <iostream>
#include <thread>
#include <chrono>
#include <cmath>
#include <vector>
#include <cstdlib>  
using namespace std;

vector<int> frac_a_bin(int n, double decimal);
vector<int> int_a_bin(int decimal);


int main() {
    double decimal ; 
    int n ; 
    int entero ; 
    int x =0 ; 
    int e = 0; 


    cout<< "dame el n de bits para los decimales xdxdxdxdxd" << endl;
    cin>> n; 
    cout << "dame el numero en decimal"<< endl ; 
    cin>> decimal; 

    if (decimal<0){
        decimal = abs(decimal); 
        while (decimal>x){
            x = 1 << e ; 
            e ++ ; 
        }
        decimal = (1<< e) - decimal; 
    }
    entero = static_cast<int>(decimal); 
    decimal -= entero;
     
    vector<int> numeros_fracc_bin = frac_a_bin(n,decimal); 
    vector<int> numeros_int_bin = int_a_bin(entero); 

    for (int i = numeros_int_bin.size() - 1; i >= 0; i--) {
        cout << numeros_int_bin[i]<< "";
    }
    cout<<" , "; 
 

    
    for (int x : numeros_fracc_bin) {
        cout << x << "";
    }
    
    cout << endl << ""; 
    return 0 ; 
}
