typedef long long LL;
typedef unsigned long long ULL;
ULL debug=0;//0b111111;
#define D(x) if(debug&(1<<x))
#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<bits/extc++.h>
using namespace std;
namespace ps=__gnu_pbds;

// DELTA IS FIXE                    res[u.i]=u.k;D
// IN FOR X, GCD LOOPS T=$delta
// ONLY FIRST OCCURANCE OF EACH >1GCD(=GCD) IS BEST
// FOR COMPLEX, STRATEGY NOT CLEAR          <<<<<<< TODO
// FOR PRIME, GCD CAN ONLY BE $delta OR 1
// SO GO DIRECTLY BY delta-dist => O(1)

struct ch{
    ULL operator() (const ULL xtoh) const{
        return __builtin_bswap64(xtoh*0x0721deafbeef1145);
    }
};
#define have(s,k) (s.find(k)!=s.end())
ps::gp_hash_table<LL,bool,ch> occur;

int c,T;

LL res[500005];
struct Q{
    LL k;int pos; LL tl; int i;
} qs[500005];
int qc=0;
bool cmpq(Q a,Q b){
    return 1;
}
int n;
LL p;
int M=1e9+7;
LL fpow(LL x,LL p){
    LL a=1;
    while(p){
        if(p&1)a=(a*x)%M;
        x=(x*x)%M;
        p>>=1;
    }
    return a;
}
int x[500005],a[500005];
int lp[500005],rp[500005];
LL sk[500005]; int xsk[500005];
short lg2[500005];
int ast[500005][50];
int nx=3;
int rn[1000005];
LL gan;
void DFS(int p,int prev){
    if(p==n){
        LL tt=0;
        for(int i=1;i<=n;++i)tt+=rn[i];
        gan=(gan+fpow(p,tt))%M;
    }
    for(int i=min(1,a[pos]);i<=n;++i){
        rn[p]=i;
        DFS(p+1,prev);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    lg2[1]=0;
    lg2[2]=1;
    cin>>c>>T;
    while(T--){
        scanf("%d%lld",&n,&p);
        for(int i=1;i<=n;++i)scanf("%d",a+i);
        gan=0;
        DFS(1,0);
        printf("%d\n",gan);
    }
}