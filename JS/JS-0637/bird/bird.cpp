#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL mod=1000000007LL;
int c,n;
LL ans,p,invmod;
LL qpow(LL a,LL b){
    LL ans=1LL;a%=mod;
    while (b){
        if (b&1){(ans*=a)%=mod;}
        (a*=a)%=mod;
        b>>=1;
    }
    return ans;
}
LL inv(LL a){return qpow(a,mod-2);}
LL sump(LL l,LL r){
/*
S=pl+p(l+1)+...+pr
pS=p(l+1)+p(l+2)+...+pr+p(r+1)
(p-1)S=p(r+1)-p(l)
*/
    if (p==1){return r-l+1;}
    return (((qpow(p,r+1)-qpow(p,l)+mod)%mod)*invmod)%mod;
}
set< vector<int> > uniq;
vector<int> cur;
LL calc(vector<int> x){
    LL sum=0;for (auto &&i : x){sum+=i;}
    return qpow(p,sum);
}
int per[5005];
void dfs(int col=1){
    if (col==n+1){uniq.insert(cur);return;}
    dfs(col+1);
    for (int l=1;l<=per[col];++l){
        for (int r=per[col];r<=n;++r){
            vector<int> bak=cur;
            for (int i=l-1;i<r;++i){cur[i]=per[col];}
            dfs(col+1);
            cur=bak;
        }
    }
    return;
}
void solve(){
    scanf("%d%lld",&n,&p);ans=0LL;
    if (p!=1){invmod=inv(p-1);}
    uniq.clear();cur.clear();
    for (int i=1,x;i<=n;++i){scanf("%d",&x);per[i]=i;cur.push_back(x);}
    do{dfs();}while (next_permutation(per+1,per+1+n));
    for (auto &&i : uniq){(ans+=calc(i))%=mod;}
    printf("%lld\n",ans);
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int T;scanf("%d%d",&c,&T);++T;while (--T){solve();}
    return 0;
}
