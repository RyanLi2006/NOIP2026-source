#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)
#define fst first
#define scd second
#define lowbit(x) ((x)&(-(x)))
#define gc getchar_unlocked
typedef long long ll;
using namespace std;
const ll mod=1e9+7;
const int maxn=5e3+5;
int a1[maxn],ab[maxn],in;
ll pw[maxn],ip,ans=0;
bool cov[maxn];
inline ll rd(){
    ll res=0,p=1;
    char c=gc();
    while(c<'0'||c>'9'){
        if(c=='-')p=-1;
        c=gc();
    }
    while(c>='0'&&c<='9'){
        res=(res<<3)+(res<<1)+(c^'0');
        c=gc();
    }
    return res*p;
}
inline void dfs(int x){
    if(x>in){
        rep(i,1,in)cov[i]=false;
        rep(loop,1,in){
            rep(i,1,in)if(ab[i]!=a1[i]||cov[i]){
                if(!ab[i])return;
                rep(j,min(ab[i],i),max(i,ab[i]))cov[j]=true;
            }
        }
        ll curv=1;
        rep(i,1,in)if(cov[i]){
            int p=i;
            while(p<in&&cov[p+1])p++;
            rep(j,i,p){
                if(!ab[i])return;
                rep(k,j+1,p)if(ab[j]>=k&&ab[k]<=j)return;
            }
            i=p;
        }
        // rep(i,1,in)cout<<ab[i]<<' ';
        // cout<<endl;
        rep(i,1,in)curv=curv*pw[ab[i]]%mod;
        // cout<<curv<<endl;
        ans=(ans+curv)%mod;
        return;
    }
    rep(i,0,in){
        ab[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int ic=rd(),it=rd();
    while(it--){
        ans=0;
        in=rd(),ip=rd();
        pw[0]=1;
        rep(i,1,in)pw[i]=pw[i-1]*ip%mod;
        rep(i,1,in)a1[i]=rd();
        if(in<=6){
            dfs(1);
            printf("%lld\n",ans);
            continue;
        }
    }
    return 0;
}