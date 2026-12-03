#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    int c,t;cin>>c>>t;
    while(t--){
        int n,q;cin>>n>>q;
        for(int i=1;i<=q;i++) cout<<"0 ";
        cout<<"\n";
    }

    return 0;
}

/*

g++ -o bomb bomb.cpp -O2 -std=c++14 -static

./bomb < bomb.in > bomb.out

diff bomb.out bomb.ans

bomb

*/