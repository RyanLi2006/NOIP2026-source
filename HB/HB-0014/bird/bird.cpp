#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
template<typename tp> inline void cmin(tp &a,tp b){(b<a)&&(a=b);}
template<typename tp> inline void cmax(tp &a,tp b){(b>a)&&(a=b);}
template<typename tp> inline void read(tp &x){
    x=0;tp f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
    while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
    x*=f;
}
template<typename tp> inline void write(tp x,char ed=' '){
    static char stk[40];
    int top=0;
    if(x<0) x=-x,putchar('-');
    do{stk[++top]=x%10+48;x/=10;}while(x);
    while(top) putchar(stk[top--]);
    putchar(ed);
}
const unsigned mod=1'000'000'007;
struct modint{
    unsigned v;
    constexpr modint():v(0){}
    constexpr modint(ll x):v(x<0?x%mod+mod:x%mod){}
    constexpr void set(unsigned x){v=x;}
    constexpr static modint raw(unsigned x){modint r;r.set(x);return r;}
    constexpr modint& operator+=(const modint &o){v+=o.v;(v>=mod)&&(v-=mod);return *this;}
    constexpr modint& operator-=(const modint &o){v-=o.v;(v>=mod)&&(v+=mod);return *this;}
    constexpr modint& operator*=(const modint &o){v=1ull*v*o.v;return *this;}
    friend constexpr modint operator+(const modint &a,const modint &b){return modint(a)+=b;}
    friend constexpr modint operator-(const modint &a,const modint &b){return modint(a)-=b;}
    friend constexpr modint operator*(const modint &a,const modint &b){return modint(a)*=b;}
    mint pow(int p)const{
        mint b=*this;
        mint res(1);
        while(p){
            if(p&1) res*=b;
            b*=b;
            p>>=1;
        }
        return res;
    }
};
using mint=modint;
const int N=7;
int n;
mint p;
mint ans;
int a[N],b[N];
void dfs(int t){
    if(t==n+1){
        int s=0;
        for(int i=1;i<=n;i++){
            s+=a[i];
            if(a[i]!=0&&b[i]==0){
                return;
            }
        }
        vector<pii> as,bs;
        vector<int> cs;
        for(int i=1;i<=n;i++){
            if(b[i]==a[i]){
                cs.emplace_back(i);
            }
            if(b[i]<i){
                as.emplace_back(b[i],i);
            }else if(b[i]>i){
                bs.emplace_back(i,b[i]);
            }
        }
        bool flg=false;
        for(int S=0;S<(1<<cs.size());S++){
            bool vis[N]={0};
            for(int i=0;i<cs.size();i++)if(S&(1<<i)){
                vis[i]=true;
            }
            bool _f=true;
            for(int i=0;i<as.size();i++)if(!vis[as[i].second]){
                for(int j=0;j<bs.size();j++)if(!vis[bs[i].first]){

                }
            }
        }
        if(!flg) return;
        ans+=p.pow(s);
        return ;
    }
    for(int i=0;i<=n;i++){
        b[t]=i;
        dfs(t+1);
    }
}
void mian(){
    ans.set(0);
    read(n);
    read(p.v);
    for(int i=1;i<=n;i++){
        read(a[i]);
    }
    dfs(1);
    printf("%u\n",ans.v);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int _c,_T;
    read(_c);
    read(_T);
    while(_T--) mian();
    return 0;
}