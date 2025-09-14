#include <bits/stdc++.h>

using namespace std;

double U_i(int X_i, int M){
    return (double)X_i/(M-1);
}


int main(){ 
    int A=71;
    int B=517;
    int M=111;
    int semilla=171;

    int resultado;
    for (int i=0; i<50; i++){
        resultado = (A*semilla+ B)%M;
        // cout<<i+1<<" "<<resultado<<endl;
        cout<<U_i(resultado, M)<<endl;
        semilla = resultado;
    }   

    return 0;
}