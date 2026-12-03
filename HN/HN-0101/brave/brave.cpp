#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+5,Q=5e5+5;
ll n,q,C,T,a[N],x[N],b,y,r,fx,m;
map<ll,ll>mw,nmw;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            mw[x[i]]=i;
        }
        while(q--){
            cin>>b>>y>>r;
            fx=1;
            nmw=mw;
            while(r--){
                y+=fx;
                if(nmw[y]){
                    m=nmw[y];
                    if(b>=a[m]){
                        b+=a[m];
                        nmw[y]=0;
                    }
                    else{
                        fx*=-1;

                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
