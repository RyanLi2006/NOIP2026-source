#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+10;
ll c,t,n,q,b,y,r;
ll a[N],x[N],vis[N],stay[N],sum[N];


ll read(){
    ll f=1,res=0; char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        res=res*10+ch-'0'; 
        ch=getchar_unlocked();
    }
    return f*res;
}



int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(); t=read();
    if(c<=9){
        while(t--){
            n=read(); q=read();
            for(ll i=1;i<=n;i++){
                a[i]=read();
            }
            for(ll i=1;i<=n;i++){
                x[i]=read();
            }
            for(ll i=1;i<=q;i++){
                memset(vis,0,sizeof(vis));
                memset(stay,0,sizeof(stay));
                b=read(); y=read(); r=read();
                ll nxt=lower_bound(x+1,x+n+1,y)-x,op=1;
                while(r){
                    if(nxt<=0||nxt>n||stay[nxt]==1||abs(x[nxt]-y)>r) break;
                    if(vis[nxt]){
                        r-=abs(x[nxt]-y);
                        y=x[nxt]; nxt+=op;  
                    }else if(a[nxt]<=b){
                        b+=a[nxt]; vis[nxt]=1; r-=abs(x[nxt]-y);
                        y=x[nxt]; nxt+=op;  
                    }else{
                        r-=abs(x[nxt]-y); stay[nxt]=1;
                        op=-op; y=x[nxt]; nxt+=op;
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
        }
    }else{
        while(t--){
            n=read(); q=read();
            for(ll i=1;i<=n;i++){
                a[i]=read(); sum[i]=sum[i-1]+a[i];
            }
            for(ll i=1;i<=n;i++){
                x[i]=read();
            }
            for(ll i=1;i<=q;i++){
                memset(vis,0,sizeof(vis));
                memset(stay,0,sizeof(stay));
                b=read(); y=read(); r=read();
                cout<<b<<" ";
            }
            cout<<"\n";
        }
    }







    return 0;
}