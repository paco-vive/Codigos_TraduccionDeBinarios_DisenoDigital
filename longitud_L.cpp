#include <iostream>
#include <thread>
#include <chrono>
#include <cmath>
using namespace std;

long long mcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    unsigned long long m = 0;
    double decimal;
    long long denominador = 10000 ;
    cout<< "dame el decimal xd" << endl; 
    cin>> decimal; 
    long long numerador = static_cast<long long>(round(decimal * denominador));

    long long MCD = mcd(numerador,denominador); 
    numerador /= MCD; 
    denominador /= MCD; 

    cout << "fracción xd: " << numerador << "/" << denominador<<endl; 
    
    while (m==0){
        denominador = denominador/2;
        m = denominador% 2 ;
    } 
    m = denominador ; 
    cout << "m" << "= " << m <<endl; 
    
    unsigned long long residuo = 1; 
    unsigned long long i = 1;

    while (true) {
        residuo = (residuo * 2) % m; 
        cout << "2^" << i << " mod " << m << " = " << residuo << endl;
        if (residuo == 1) {
            cout << "L = " << i << endl;
            break;
        }

        i++;
        this_thread::sleep_for(chrono::milliseconds(20));
    }
}
