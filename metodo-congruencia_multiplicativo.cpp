#include <bits/stdc++.h>


using namespace std;

using ll = long long;
double U_i(ll X_i, ll M){
    return (double)X_i/(M-1);
}

ll  MCMultiplicativo( ll A,ll X_i, ll M){
    ll r = (A*X_i)%M;
    return r;

}
int main(){
    ll A=211, M=10e8, X_i=19;

    // cin>>A>>B>>M;

    vector<double> num_aleatorios;
    ll resultado_parcial;
    double resultado;

    // int resultado = MCMixto(6,23,  9,13 );
    // cout<< resultado<<endl;
    // cout<< U_i(resultado, 13 );
    ll i=0;
    // for (int i=0; i<22; i++){
    while (true) { //true

        resultado_parcial = MCMultiplicativo(A, X_i, M);
        resultado = U_i(resultado_parcial, M);

        //CICLO DE VIDA
        for (ll j=0; j<num_aleatorios.size(); j++){
            if (fabs(resultado - num_aleatorios[j]) < 1e-9) {
                cout << i - j << endl; 
                // cout<<1e5<<endl;
                return 0;
            }

        }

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