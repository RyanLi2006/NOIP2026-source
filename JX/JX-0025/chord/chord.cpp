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
const auto INF = 0x3f3f3f3f3f3f3f3f;

auto read(){
    LL x=0;char ch=getchar(),f=0;
    while(!isdigit(ch)){f=(ch=='-');ch=getchar();}
    while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
    return f?-x:x;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c=read(),T=read();

    while(T--){
        int a=read(),b=read();
        LL ans=INF;

        if(a==b){printf("%d\n",a);continue;}

        int c=abs(a-b);

        auto calc = [](int a,int b,int c){
            int x=a/c,y=b/c;
            if(a%c){++x,++y;}
            a=x*c,b=y*c;
            return 1ll*a*b/c;
        };

        for(auto i=1;1ll*i*i<=c;++i){
            if(c%i){continue;}
            ans=min(ans,calc(a,b,i));
            ans=min(ans,calc(a,b,c/i));
        }

        printf("%lld\n",ans);
    }

    return 0;
}

/*
wan yuan shen jiu le wo yi ming

afo
*/
