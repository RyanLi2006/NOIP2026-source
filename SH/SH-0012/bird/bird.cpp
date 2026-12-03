#include<bits/stdc++.h>
using namespace std;
#define N 5004
#define ll long long
#define mod 1000000007
int n,a[N];ll p,ep[N*N];
int c[N];ll ans;
bool chk(){
    static int mk[N];
    for(int i=1;i<=n;++i)mk[i]=0;
    while(1){
        int s=0;
        for(int i=1;i<=n;++i)s+=mk[i];
        for(int p=1;p<=n;++p)if(mk[p]||c[p]==p){
            mk[p]=1;
            int l=p-1;
            while(l>=1){
                if(mk[l]){--l;continue;}
                if(c[l]==p)mk[l]=1;
                else break;
                --l;
            }
            int r=p+1;
            while(r<=n){
                if(mk[r]){++r;continue;}
                if(c[r]==p)mk[r]=1;
                else break;
                ++r;
            }
        }
        for(int i=1;i<=n;++i)s-=mk[i];
        if(s==0)break;
    }
    for(int i=1;i<=n;++i)if(!mk[i]&&a[i]!=c[i])return false;
    return true;
}
// ll cy[N];
void dfs(int p){
    if(p==n+1){
        if(chk()){
            // cerr<<"Valid: ";
            // for(int i=1;i<=n;++i)cerr<<c[i]<<" ";cerr<<endl;
            int s=0;
            for(int i=1;i<=n;++i)s+=c[i];
            ans=(ans+ep[s])%mod;
            // ++cy[s];
        }
        return;
    }
    for(int i=0;i<=n;++i)c[p]=i,dfs(p+1);
}
inline int bit(int S,int b){return (S>>b)&1;}
inline void add(ll &x,ll y){if((x+=y)>=mod)x-=mod;}
inline void sub(ll &x,ll y){if((x-=y)<0)x+=mod;}
void MoLing_qwq(){
    scanf("%d%lld",&n,&p);
    for(int i=1;i<=n;++i)scanf("%d",&a[i]);
    ep[0]=1;
    for(int i=1;i<=n*n;++i)ep[i]=ep[i-1]*p%mod;
    ans=0;
    // for(int i=0;i<=n*n;++i)cy[i]=0;
    dfs(1);
    printf("%lld\n",ans);
    // for(int i=0;i<=n*n;++i)cerr<<cy[i]<<(i==n*n?'\n':' ');
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int tid,T;
    scanf("%d%d",&tid,&T);
    while(T--)MoLing_qwq();
    return 0;
}