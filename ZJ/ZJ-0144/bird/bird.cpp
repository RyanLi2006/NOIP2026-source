//luogu uid 1340759,ARIS2_0
/*
也许我不得不接受这是我 OI 生涯最后一场比赛的事实
有 1= 么？会不会晚节不保了。。。
也许去年的我只是被附身了而已
闹剧，确实是时候结束了吧。
T4 也许会个 32，但是大分做法，没有办法了。随他去吧，这 32 加上去是能到省队线还是能去 APIO 呢
T3 还是及其搞笑诡异的 4 分。原来是 recall 了 NOIP2024 么。
。。。
青鱼。白鸟。蜂鸟。
青鸟。

最后 10min 了，来写一点退役记录吧。
能说什么呢，确实是自己的问题，一点不会啊。
1.5h 写完 T1 和 T2 2log，结果 3h 一共就只会了 T3 4 分加上 T4 32 分。

T4 的 32 分，大概是，对于每个子树换根求出如果剩下的连通块是他，删叶子的最小权值，然后对 [1,n] 为根的原树的子树都要算。
这里精细实现是 O(n^2) 的；然后呢，要求每一个按权值大小取的根连通块，求出前 $r$ 个长链的长度和，差不多这个样子。
O(n^3)，r=0 可以 O(n^2)，差不多吧。

我应该是作出了一些非平凡的观察吧，但是很可笑阿，每次都是这样的，非平凡观察不能转化为分数又有什么用呢。

队线应该会比去年稍高吧，320 左右，T3 O(n^3) T4 O(n^2) 加特殊性质。

很疑惑自己去年怎么做到进 WC APIO 的，但是确实很美好阿。就当是，作了一个两年的梦吧，也该醒来了。

100+88+4+0=192，至少怎么说，比去年高了吧。

Redolent 492 doumingze chenbs zxc，你们一定要考好阿。..

晚安 OI 
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define fi first
#define se second
#define mp make_pair
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" ";
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n";
namespace ARIS2_0{
    constexpr int maxn=5010,mod=1e9+7;
    int a[maxn],b[maxn],n,p,l[maxn],r[maxn];
    ll kpow(ll x,ll y){
        ll ans=1;
        while(y){
            if(y&1)ans=ans*x%mod;
            x=x*x%mod;
            y>>=1;
        }
        return ans;
    }
    ll ans=0;
    map<ull,bool>ms;
    int pr[maxn];
    void calc(){
        for(int i=1;i<=n;i++)b[i]=a[i];
        for(int i=1;i<=n;i++)pr[i]=i;
        do{
            for(int i=1;i<=n;i++){
                for(int p=l[pr[i]];p<=r[pr[i]];p++)b[p]=pr[i];
            }
            ull h=0;
            ll sum=0;
            for(int i=1;i<=n;i++){
                h=h*251ull+(ull)(b[i]);
                sum+=b[i];
            }
            if(!ms[h]){
                ms[h]=1;
                ans=(ans+kpow(p,sum))%mod;
                /*for(int i=1;i<=n;i++){
                    cerr<<b[i]<<" ";
                    // if(a[i]==b[i])cerr<<"?";
                    /*if(b[i]<i)cerr<<"<";
                    else if(b[i]==i)cerr<<"=";
                    else cerr<<">";
                }
                cerr<<"\n";*/
            }
        }while(next_permutation(pr+1,pr+n+1));
        return;
    }
    void dfs(int x){
        if(x==n+1){
            calc();
            return;
        }
        l[x]=n;r[x]=0;
        dfs(x+1);
        for(int L=1;L<=x;L++){
            for(int R=x;R<=n;R++){
                l[x]=L;
                r[x]=R;
                dfs(x+1);
            }
        }
    }
    void solve(){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<"\n";
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ -std=c++14 -O2 -static
*/