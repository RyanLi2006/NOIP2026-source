#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct brave{
    ll a,x;
};
bool cmp(brave aa,brave bb){
    return aa.x<bb.x;
}
ll c,m,n,q,b,y,r;
brave u[600005],t[600005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>m;
    while(m--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>t[i].a;
        }
        for(ll i=1;i<=n;i++){
            cin>>t[i].x;
        }
        sort(t+1,t+1+n,cmp);
        for(ll i=1;i<=q;i++){
            for(ll i=1;i<=n;i++){
                u[i].a=t[i].a;
                u[i].x=t[i].x;
            }
            cin>>b>>y>>r;
            ll loc=n+1;
            short f=1;
            for(ll j=1;j<=n;j++){
                if(u[j].x>y){
                    loc=j;
                    break;
                }
            }
            while(r>0){
                if(loc>n||loc<1) break;
                if(u[loc].a>b&&u[loc-1].a>b&&loc!=1) break;
                if(r>=abs(u[loc].x-y)){
                    r-=abs(u[loc].x-y);
                    y=u[loc].x;
                    if(b>=u[loc].a){
                        b+=u[loc].a;
                        u[loc].a=0;
                        loc+=f;
                    }else{
                        f=-f;
                        loc+=f;
                    }
                }else{
                    break;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}
