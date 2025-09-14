#include <bits/stdc++.h>

using ll = long long;
using i128 = __int128;
using namespace std;

string medio(string cadena, int cifras){
    string val="";

    for (ll i=0; i<cadena.size(); i++){
        if(cadena.size()!= cifras){

            if(cadena.size()%2==0){
                for(ll j=0; j<cadena.size()-1; j++){
                    val = val+ cadena[j];
                }
            }else{
                for(ll j=1; j<cadena.size(); j++){
                    val = val+ cadena[j];
                }
            }

            cadena = val;
            val="";

            
        }else{
            break;
        }
    }

    return cadena;

}

int main(){
    ll semilla= 128451;
    string longitud_semilla = to_string(semilla);
    ll constante = 458495;
    // cout<<semilla*semilla<<endl;
    string cadena;
    ll resultado;
    

    for (ll i=0; i<21; i++){
        // temp = semilla*semilla;
        ll temp = semilla*constante;
        cadena = to_string(temp);
        resultado = stoll(medio(cadena, longitud_semilla.size()));
        cout<<i+1<<": "<<resultado<<endl;
        constante = resultado;
    }

    return 0;
}