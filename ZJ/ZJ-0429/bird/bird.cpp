#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=l;i<=r;++i)
#define F_(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
#define gc getchar
#define pc putchar
#define pb push_back
#define cint const int
#define ull unsigned long long

cint mod = 1e9 + 7;
cint INF = 1e18;

inline int rd(){
    int x=0,y=1;
    char c=gc();
    for(;!isdigit(c);c=gc()){
        if(c=='-'){
            y=-1;
        }
    }
    for(;isdigit(c);c=gc()){
        x=(x<<3)+(x<<1)+(c^48);
    }
    return x*y;
}

inline void add(int &a,int b){
    a+=b;
    if(a>=mod){
        a-=mod;
    }
    if(a<0){
        a+=mod;
    }
}

inline void cmx(int &a,int b){
    a=max(a,b);
}

inline void cmn(int &a,int b){
    a=min(a,b);
}

cint N = 5000;

namespace Day_Tao{
    inline int qpow(int a,int b){
        int c=1;
        for(;b;b>>=1,a=a*a%mod){
            if(b&1){
                c=c*a%mod;
            }
        }
        return c;
    }
    int n,p,a[N];
    map<vector<int>,bool>f;
    void dfs(vector<int>x){
        if(f[x]){
            return ;
        }
        f[x]=1;
        F(i,1,n){
            F(l,1,i){
                vector<int>y=x;
                F(j,l,i){
                    y[j]=i;
                }
                F(r,i,n){
                    y[r]=i;
                    dfs(y);
                }
            }
        }
    }
    inline void SOLVE(){
        n=rd(),p=rd();
        vector<int>x;
        f.clear();
        x.pb(0);
        F(i,1,n){
            a[i]=rd();
            x.pb(a[i]);
        }
        dfs(x);
        int ans=0;
        for(auto i:f){
            vector<int>y=i.fi;
            int s=0;
            F(i,1,n){
                s+=y[i];
                // cerr<<y[i]<<' ';
            }
            // cerr<<'\n';
            add(ans,qpow(p,s));
        }
        printf("%lld\n",ans);
        return ;
    }
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=rd();
    int T=1;
    T=rd();
    while(T--){
        Day_Tao::SOLVE();
    }
}


// 12:24 finish 8pts