#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
    ll sum=0,f=1; char c=getchar();
    for(;c<'0'||c>'9';c=getchar()) if(c=='-') f=-f;
    for(;'0'<=c&&c<='9';c=getchar()) sum=(sum<<1)+(sum<<3)+c-'0';
    return sum*f;
}
const int mod=1e9+7;
struct mint{
    int num;
    mint(int num_=0): num(num_) {}
    friend mint operator +(mint x,mint y){return x.num+y.num<mod?x.num+y.num:x.num+y.num-mod;}
    friend mint operator -(mint x,mint y){return x.num<y.num?x.num-y.num+mod:x.num-y.num;}
    friend mint operator *(mint x,mint y){return 1ll*x.num*y.num%mod;}
};
inline ll Max(ll x,ll y){return x>y?x:y;}
/*-----------------*/
const int N=10;
int T,n,a[N]; mint p,w[N],ans;
struct P{
    vector<int> p;
    friend bool operator ==(P x,P y){
        for(int i=0;i<n;i++)
            if(x.p[i]!=y.p[i]) return 0;
        return 1;
    }
    friend bool operator <(P x,P y){
        for(int i=0;i<n;i++){
            if(x.p[i]<y.p[i]) return 1;
            if(x.p[i]>y.p[i]) return 0;
        }
        return 0;
    }
    inline mint F(){
        mint sum=1;
        for(auto x:p) sum=sum*w[x];
        return sum;
    }
}s;
map<P,bool> vis;
queue<P> q;
inline void solve(){
    n=read();p=read();w[0]=1,ans=0;
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) w[i]=w[i-1]*p;
    s.p.clear(); vis.clear();
    for(int i=1;i<=n;i++) s.p.push_back(a[i]);
    q.push(s),vis[s]=1,ans=ans+s.F();
    while(!q.empty()){
        P u=q.front(); q.pop();
        for(int l=1;l<=n;l++)
        for(int x=l;x<=n;x++)
        for(int r=x;r<=n;r++){
            for(int i=0;i<n;i++) s.p[i]=u.p[i];
            for(int i=l-1;i<r;i++) s.p[i]=x;
            if(!vis[s]) q.push(s),vis[s]=1,ans=ans+s.F();
        }
    }
    printf("%d\n",ans.num);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    read();T=read();
    while(T--) solve();
    return 0;
}