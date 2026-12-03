#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=5e5+5;
ll c,t,n,q,a[N],x[N],aa[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        ll mn=1e18,mx=0;
        for(ll i=1;i<=n;i++)cin>>aa[i];
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            mn=min(mn,x[i]);
            mx=max(mx,x[i]);
        }
        for(ll i=1,b,y,r;i<=q;i++){
            cin>>b>>y>>r;
            mn=min(mn,y);mx=max(mx,y);
            for(ll j=1;j<=n;j++)a[j]=aa[j];
            x[0]=-9e18;
            if(y>x[n]){
                cout<<b<<" ";continue;
            }
            for(ll j=1;j<=n;j++){
                if(x[j-1]<y&&x[j]>=y){
                    r-=x[j]-y;
                    y=j;break;
                }
            }
                
            // cout<<y<<" "<<r<<'\n';
            ll d=1; //1:right, -1:left
            while(r>=0){
                if(y<1||y>n)break;
                if(b>=a[y]){
                    b+=a[y];
                    a[y]=0;
                }else{
                    d=-d;
                }
                r-=abs(x[y+d]-x[y]);
                y+=d;
                // cout<<b<<" "<<y<<" "<<r<<"\n";
            }
            // cout<<'\n';
            cout<<b<<' ';
        }cout<<'\n';
    }
    return 0;
}
/*
0 1
6 6
8 2 1 1 1 1
-6 -4 -2 0 2 4
6 5 1
6 5 1
6 5 2
5 5 1000
6 5 1000
7 5 1000
*/