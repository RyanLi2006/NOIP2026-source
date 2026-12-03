#include<bits/stdc++.h>
#define int long long
#define vint std::vector<int>
#define eb emplace_back
#define SZ(x) ((int)(x).size())
#define all(x) (x).begin(),(x).end()
#define pii std::pair<int,int>
#define fi first
#define se second
#define vpair std::vector<pii>
#define debug(...) fprintf(stderr,##__VA_ARGS__)

bool Mbe;

int cid,T,a,b,ans;

void chk(int d){
    if(a%d!=b%d||a%d==0)return;
    int x=d-a%d;
    ans=std::min(ans,(a+x)/d*(b+x));
}

bool Men;

signed main(){
    debug("%.6lfMB\n",(&Mbe-&Men)/1048576.0);
    std::ios::sync_with_stdio(false),std::cin.tie(0);
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    std::cin>>cid>>T;
    while(T--){
        std::cin>>a>>b;
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        int d=a-b;
        ans=a*b/std::__gcd(a,b);
        if(d<0)d=-d;
        for(int i=1;i*i<=d;i++)if(d%i==0){
            chk(i);
            chk(d/i);
        }
        printf("%lld\n",ans);
    }
    debug("%.6lfms\n",1e3*clock()/CLOCKS_PER_SEC);
}