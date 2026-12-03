#include <bits/stdc++.h>

using namespace std;

#define rep(i,l,r) for(auto i(l);i<=r;++i)
#define per(i,r,l) for(auto i(r);i>=l;--i)
#define ls(p) ((p)<<1)
#define rs(p) ((p)<<1|1)
#define lowbit(x) ((x)&-(x))

typedef long long LL;
typedef std::pair<int,int> PII;

const int N = 1000010;
const int M = 2000010;
const int mod = 998244353;
const auto INF = 0x3f3f3f3f;

auto read(){
    LL x=0;char ch=getchar(),f=0;
    while(!isdigit(ch)){f=(ch=='-');ch=getchar();}
    while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
    return f?-x:x;
}

int n,q;
int a[N],b[N];
LL sum[N];

std::vector<int> e[N];

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    int c=read(),T=read();

    while(T--){
        n=read(),q=read();

        rep(i,1,n){
            a[i]=read();
            b[i]=read();
        }

        rep(i,2,n){
            int u=read(),v=read();
            e[u].push_back(v);
            e[v].push_back(u);
        }

        sort(a+1,a+1+n);

        rep(i,1,n){sum[i]=sum[i-1]+a[i];}

        rep(i,1,q){
            int w=read(),r=read();
            printf("%lld%c",sum[max(0,n-w)]," \n"[i==q]);
        }
    }

    return 0;
}

/*
wan yuan shen jiu le wo yi ming

afo
*/
