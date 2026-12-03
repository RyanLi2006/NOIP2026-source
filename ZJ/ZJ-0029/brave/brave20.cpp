#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+10;
ll c,T,n,q,a[N],x[N],b,y,r;
bool vis[N];
void Move(ll &i,bool op){
    if(op) i++;
    else i--;
}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.ans","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++) vis[i]=0;
            ll t=upper_bound(x+1,x+n+1,y)-x,lst=y;
            bool op=1;
            while(r&&t<=n&&t){
                r-=abs(x[t]-lst);
                if(r<0) break;
                lst=x[t];
                if(vis[t]) Move(t,op);
                else if(b>=a[t]) b+=a[t],vis[t]=1,Move(t,op);
                else op^=1,Move(t,op);
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}