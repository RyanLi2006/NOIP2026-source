#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=5005;
int n,p,a[N];
ll qpow(ll x,ll y,ll Mod){
    ll res=1;
    while(y){
        if(y&1)(res*=x)%=Mod;
        y>>=1;(x*=x)%=Mod;
    }
    return res;
}
namespace subtask1{
    int b[10];ll res;
    bitset<666667>vis;
    void solve(){
        cin>>n>>p;
        int val=0,sum=0;
        for(int i=1;i<=n;++i)cin>>a[i],val=val*10+a[i],sum+=a[i];
        queue<int>q;q.push(val);
        res=qpow(p,sum,mod);
        while(!q.empty()){
            int x=q.front();q.pop();
            vis[x]=true;
            for(int i=n;i>=1;--i)b[i]=x%10,x/=10;
            // for(int i=1;i<=n;++i)cout<<b[i]<<' ';cout<<'\n';
            for(int l=1;l<=n;++l){
                for(int r=l;r<=n;++r){
                    for(int x=l;x<=r;++x){
                        int to=0;sum=0;
                        for(int i=1;i<l;++i)to=to*10+b[i],sum+=b[i];
                        for(int i=l;i<=r;++i)to=to*10+x,sum+=x;
                        for(int i=r+1;i<=n;++i)to=to*10+b[i],sum+=b[i];
                        if(vis[to])continue;
                        vis[to]=true;q.push(to);
                        res+=qpow(p,sum,mod);
                        res%=mod;
                    }
                }
            }
        }
        cout<<res<<'\n';
        return;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int _=1,c;cin>>c>>_;
    if(c<=2)while(_--)subtask1::solve();//8pts
    
    return 0;
}