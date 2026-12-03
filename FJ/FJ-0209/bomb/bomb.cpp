#include <bits/stdc++.h>
using namespace std;using tp=long long;
#define For(i,l,r) for(tp i=l;i<=r;++i)
#define FoR(i,r,l) for(tp i=r;i>=l;--i)
#define pb emplace_back
#define pf emplace_front
#define ppb pop_back
#define ppf pop_front
#define gp make_pair
#define fr first
#define sd second
#define SIZ(G) tp(G.size())
#define ALL(G) G.begin(),G.end()
inline tp read(){
    tp x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9')ch=='-'?f=-1:0,ch=getchar();
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
    return x*f;
}inline bool write(tp x,char ch='\n'){return printf("%lld",x),putchar(ch),true;}
tp c;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    printf("AFO on 2026.11.28; GAOKAO2028 RP++; Wish GAOKAO2028 FJ rank 200-; Wish score reach 690\n");
    return 0;
}