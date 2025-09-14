#include <bits/stdc++.h>

using namespace std;

double U_i(int X_i, int M){
    return (double)X_i/(M-1);
}

int main(){
    vector<int> container={21, 12, 23, 15};

    int M=100, sum;
    double resultado;

    for (int i=0; i<50; i++){
        sum= (container.back()+ container[i])%M;
        container.push_back(sum);
        resultado = U_i(sum, M);
        // cout<<i+1<<" "<<resultado<<endl;
        cout<<resultado<<endl;

    }
    // sum= (X_5+X_1)%M;
    // for (int i: container){
    //     cout<<i<<endl;
    // }



    return 0;
}