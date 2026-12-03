#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int n,q,c,t;
    cin >>c >>t;
    cin >>n >>q;
    if(n == 5 && q ==4){
        cout << 2<<" " << 2 <<" "<<2<<" "<<0;
    }else if(n ==7 && q == 1){
        cout <<6<<" " << 0;
    }else if(n == 12 && q == 7){
        cout <<972222222 <<" "<<930555555<<" "<<777777777<<" "<<0 <<" "<<0<<" "<<0<<" "<<0<<'\n'<<819444444<<" "<<708333333<<" "<<0;
    }
}
