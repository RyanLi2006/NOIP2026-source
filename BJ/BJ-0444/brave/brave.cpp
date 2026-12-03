#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5*1e5+5;
ll c,t,n,q,b,y,r,f=1;
struct monster{
    ll a,x;
}m[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>m[i].a;
        }
        ll lt=1e9+1,rt=-1e9-1;
        for(ll i=1;i<=n;i++){
            cin>>m[i].x;
            lt=min(m[i].x,lt);
            rt=max(m[i].x,rt);
        }
        lt--;
        for(ll k=1;k<=q;k++){
            f=1;
            rt++;
            cin>>b>>y>>r;
            while(r!=0){
                r--;
                if(f==1){
                    y++;
                }else{
                    y--;
                }
                for(ll i=1;i<=n;i++){
                    if(m[i].x==y&&m[i].a!=-1){
                        if(b>=m[i].a){
                            b+=m[i].a;
                            m[i].a=-1;
                        }else{
                            f=!f;
                        }
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
