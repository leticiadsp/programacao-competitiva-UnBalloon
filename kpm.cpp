#include <bits/stdc++.h>
using namespace std;

#define endl '\n'

int main(){
   
    string s; cin >>s;
    int n = s.size();
    vector<int>bordas(n+1);

    bordas[1] =0;

    for(int i = 2; i<=n; i++){

        int atual = bordas[i-1]; 

        while(atual > 0 && s[atual] != s[i-1])
        {
            atual = bordas[atual];
        }

        if(s[atual] == s[i-1]) bordas[i] = atual+1;
        else bordas[i] = atual;
    }

    cout<<endl;

    if(bordas[n] <= n/2)cout<<"NO\n";
    else {
        cout <<"YES"<<endl<< s.substr(0,bordas[n]) << endl;
    }

}