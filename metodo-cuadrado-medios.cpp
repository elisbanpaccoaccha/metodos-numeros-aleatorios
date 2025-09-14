#include <bits/stdc++.h>

using ll = long long;
using i128 = __int128;
using namespace std;

string medio(string cadena){
    string val="";

    for (ll i=0; i<cadena.size(); i++){
        if(cadena.size()!= 4){

            if(cadena.size()%2!=0){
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
    ll semilla= 123412;
    // cout<<semilla*semilla<<endl;
    string cadena;
    ll resultado;

    for (ll i=0; i<30; i++){
        ll temp = semilla*semilla;
        cadena = to_string(temp);
        resultado = stoll(medio(cadena));
        cout<<i+1<<": "<<resultado<<endl;
        // cout<<resultado/10e4<<endl;
        semilla = resultado;
    }

    return 0;
}