#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int N=;

int main(){
    //freopen("in.txt","r",stdin);
    //freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    ll c,t;cin>>c>>t;

    while(t--){
        ll n,q;cin>>n>>q;ll BombMax=-1;
        for(int i=1;i<=n;i++){

            ll atk,atkMax;cin>>atk>>atkMax;
            BombMax=max(BombMax,atk);
        }
        for(int i=1;i<=n;i++){
            int u,v;cin>>u>>v;
        }

        for(int i=1;i<=n;i++){
            int w,r;cin>>w>>r;
        }

        cout<<BombMax<<endl;

    }
    return 0;
}
