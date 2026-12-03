#include <bits/stdc++.h>

using namespace std;

#define rep(i,l,r) for(auto i(l);i<=r;++i)
#define per(i,r,l) for(auto i(r);i>=l;--i)
#define ls(p) ((p)<<1)
#define rs(p) ((p)<<1|1)
#define lowbit(x) ((x)&-(x))

typedef long long LL;
typedef std::pair<int,int> PII;

const int N = 5010;
const int M = 2000010;
const int mod = 1e9 + 7;
const auto INF = 0x3f3f3f3f;

auto read(){
    LL x=0;char ch=getchar(),f=0;
    while(!isdigit(ch)){f=(ch=='-');ch=getchar();}
    while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
    return f?-x:x;
}

int n,p;
int a[N];
int ans;

std::set<std::vector<int> > st;

int ADD(int x,int y){return x+y>=mod?x+y-mod:x+y;}

int fast_pow(int a,int b){
    int res=1;
    while(b){
        if(b&1){res=1ll*res*a%mod;}
        a=1ll*a*a%mod;b>>=1;
    }
    return res;
}

void dfs(){
    int res=1;
    std::vector<int> v;v.reserve(n);
    rep(i,1,n){
        v.push_back(a[i]);
        res=1ll*res*fast_pow(p,a[i])%mod;
    }
    if(st.count(v)){return ;}
    ans=ADD(ans,res);st.insert(v);

    rep(i,1,n){
        rep(l,1,i){
            rep(r,i,n){
                std::vector<int> tmp;tmp.reserve(n);
                rep(j,1,n){
                    tmp.push_back(a[j]);
                    if(j<=r && j>=l){a[j]=i;}
                }
                dfs();
                rep(j,1,n){a[j]=tmp[j-1];}
            }
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c=read(),T=read();

    while(T--){
        ans=0;
        st.clear();
        n=read(),p=read();

        rep(i,1,n){a[i]=read();}

        dfs();

        printf("%d\n",ans);
    }

    return 0;
}

/*
wan yuan shen jiu le wo yi ming

1

11
22
12

111
222
333
121
122
221
113
133
331
233
223
123
*/