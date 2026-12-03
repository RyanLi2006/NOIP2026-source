#include<bits/stdc++.h>
#define NOIP2026 using
#define RP namespace
#define PLUSPLUS std
NOIP2026 RP PLUSPLUS;
using ll=long long;
#define debug(x) cout<<"clock="<<clock()<<' '<<#x<<'='<<(x)<<'\n';
inline int rd(){int x=0,f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
inline ll rdll(){ll x=0;int f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
constexpr int P=1e9+7;
int a[15],b[15],l[15],r[15],x[15],seq[15];
unordered_set<int>hbx;
int ksm(int bas,int pw){
    int ans=1;
    while(pw){
        if(pw&1)ans=1ll*ans*bas%P;
        bas=1ll*bas*bas%P;
        pw>>=1;
    }return ans;
}void solve(){
    int n=rd(),p=rd(),cnt=0,ans=0;
    hbx.clear();
    for(int i=1;i<=n;++i)a[i]=b[i]=rd();
    for(int L=1;L<=n;++L){
        for(int R=L;R<=n;++R){
            for(int X=L;X<=R;++X){
                ++cnt;
                l[cnt]=L;
                r[cnt]=R;
                x[cnt]=X;
            }
        }
    }iota(seq+1,seq+cnt+1,1);
    do{
        memcpy(b,a,sizeof a);
        for(int i=1;i<=cnt+1;++i){
            int hsh=b[1]*22222+b[2]*222+b[3];
            if(hbx.find(hsh)==hbx.end()){
                hbx.insert(hsh);
                ans=(ans+ksm(p,b[1]+b[2]+b[3]))%P;
            }for(int j=l[seq[i]];j<=r[seq[i]];++j)b[j]=x[seq[i]];
        }
    }while(next_permutation(seq+1,seq+cnt+1));
    cout<<ans<<'\n';
}signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    rd();int T=rd();
    while(T--)solve();
}
/*
0 1
3 1
2 1 0
*/