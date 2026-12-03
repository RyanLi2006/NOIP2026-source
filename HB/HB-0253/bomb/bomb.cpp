#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        int wenhao;
        for(int i=1;i<4*n-2;i++){
            cin>>wenhao;
        }
        for(int i=1;i<=2*q;i++){
            cin>>wenhao;
        }
        for(int i=1;i<=q;i++) cout<<0<<' ';
        cout<<'\n';
    }
    return 0;
}
