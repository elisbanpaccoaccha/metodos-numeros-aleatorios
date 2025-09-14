#include <bits/stdc++.h>

using namespace std;


using ll = long long;

double U_i(ll X_i, ll M){
    return (double)X_i/M;
}

ll  MCMixto( ll A,ll X_i, ll  B, ll M){
    ll r = (A*X_i + B)%M;
    return r;

}
int main(){
    ll A=203, B=21, M=10e5, X_i=  17;

    // cin>>A>>B>>M;

    vector<double> num_aleatorios;
    int resultado_parcial;
    double resultado;

    // int resultado = MCMixto(6,23,  9,13 );
    // cout<< resultado<<endl;
    // cout<< U_i(resultado, 13 );
    ll i=0;
    // for (int i=0; i<22; i++){
    while (i<50) {

        resultado_parcial = MCMixto(A, X_i, B,M);
        resultado = U_i(resultado_parcial, M);

        // for (int j=0; j<num_aleatorios.size(); j++){
        //     if (fabs(resultado - num_aleatorios[j]) < 1e-9) {
        //         cout << i - j << endl; 
        //         return 0;
        //     }

        // }


        // cout<<i+1<<" "<<resultado_parcial<<" "<<resultado<<endl;
        num_aleatorios.push_back(resultado);
        X_i= resultado_parcial;

        i++;
    }   

    for (double i :  num_aleatorios ){
        cout<<i<<endl;
    }

    // cout<<"Hello world"<<endl;
    return 0;
}