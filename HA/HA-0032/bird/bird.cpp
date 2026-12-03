#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3fll
#define uint unsigned int
#define ulong unsigned long
using namespace std;

#define modint ulong long
static const modint mod=1e9+7;

static inline modint add(modint x,modint y){return (x+y>=mod?x+y-mod:x+y);}
static inline void cadd(modint &x,modint y){x=add(x,y);}

static inline modint sub(modint x,modint y){return (x>=y?x-y:x+mod-y);}
static inline void csub(modint &x,modint y){x=sub(x,y);}

static inline modint mul(modint x,modint y){return x*y%mod;}
static inline void cmul(modint &x,modint y){x=mul(x,y);}

static inline modint qpow(modint x,long long p){modint r=1;while(p){if(p&1) cmul(r,x);cmul(x,x),p>>=1;}return r;}
static inline modint inv(modint x){return qpow(x,mod-2);}

namespace AeeE5x{
    int n,a[5010];
    modint ep;

    namespace BF{
        set<vector<int> > s;

        void dfs(vector<int> x){
            if(s.count(x)) return;
            s.insert(x);
            for(int l=0;l<n;l++) for(int r=l;r<n;r++) for(int c=l;c<=r;c++){
                vector<int> nx(x);
                for(int i=l;i<=r;i++) nx[i]=c+1;
                dfs(nx);
            }
        }

        void main(){
            vector<int> now(a+1,a+1+n);
            dfs(now);

            modint ans=0;
            for(auto v:s){
                int sum=0;
                for(int i=0;i<n;i++) sum+=v[i];
                cadd(ans,qpow(ep,sum));
            }

            cout<<ans<<"\n";
            s.clear();
        }
    }

    void main(){
        cin>>n>>ep;
        for(int i=1;i<=n;i++) cin>>a[i];

        if(n<=6) BF::main();
        else cout<<qpow(ep,qpow(n,n-1))<<"\n";
    }

    void clear(){}
}

int main(){
    // freopen("samples/bird/bird.in","r",stdin);
    // freopen("samples/bird/bird.out","w",stdout);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);

    int testid,T;cin>>testid>>T;
    while(T--) AeeE5x::main(),AeeE5x::clear();

    #ifdef KarmaticEnding
    cerr<<"\nUsed time: "<<clock()*1.0/CLOCKS_PER_SEC<<"s.\n";
    #endif
    return 0;
}

// 192.168.61.119
// big#Surprise@26

/*

如何刻画一个序列可达？
。。怎么我只会暴力啊。

感觉可达的序列很难搞，不可达呢？
把 i -> a_i 画一条线，不可达当且仅当线之间不是相离或包含？

看作一堆基环树，树根永远是自环，深度只能是 1 或 2？
每次操作选一个区间的点搓起来弄成一个树。

谢谢大家。

---

变成云
化作风
终有一日
我们都将成为天上的星星

*/