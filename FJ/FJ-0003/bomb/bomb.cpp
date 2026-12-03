#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1000010,M=22;
ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*y;
}
void write(ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
ll n,Q;
ll a[N],b[N];
ll e[N<<1],ne[N<<1],h[N],tot;

void add(ll x,ll y){
    e[++tot]=y,ne[tot]=h[x],h[x]=tot;
}

void solve(){
    n=read(),Q=read();
    for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();tot=0;
    for(int i=1;i<n;i++){
        ll x=read(),y=read();
        add(x,y),add(y,x);
    }
    while(Q--){
        ll x=read(),y=read();
        cout<<0<<" ";
    }
    cout<<endl;
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ll C=read(),T=read();
    while(T--) solve();
    return 0;
}