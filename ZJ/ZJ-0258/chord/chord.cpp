#include <bits/stdc++.h>
// #define BIG
#define MID
#ifdef BIG
#define int __int128
#endif
#ifdef MID
#define int long long
#endif
using namespace std;
int T,a,b;
inline int read(){
    int ret=0,f=1;
    char c=getchar();
    while(!isdigit(c)){if(c=='-')f=-f;c=getchar();}
    while(isdigit(c)){ret=ret*10+c-'0';c=getchar();}
    return ret*f;
}
inline void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
inline void writesp(int x){write(x),putchar(' ');}
inline void writeln(int x){write(x),putchar('\n');}
inline int solve(int a,int b,int d){
    int k=(b+d-1)/d,x=k*d-b;
    return k*(a+x);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read(),T=read();
    while(T--){
        a=read(),b=read();if(a<b)swap(a,b);
        if(a==b){writeln(a);continue;}int ans=a/__gcd(a,b)*b;
        for(int d=1;d*d<=a-b;d++)
            if((a-b)%d==0)ans=min(ans,solve(a,b,d)),ans=min(ans,solve(a,b,(a-b)/d));
        writeln(ans);
    }
    return 0;
}