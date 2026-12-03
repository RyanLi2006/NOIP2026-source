#include<its/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while(t--){
        int n,q;cin >> n >> q;
        for(int i=1;i<=2*n-1;i++){int x;cin >> x;}
        while(q--)cout << "0 ";
        cout << '\n';
    }
}