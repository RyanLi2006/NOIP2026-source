#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define mp make_pair
using namespace std;
namespace IO{
    char *iS,*iT,buf[(1<<21)+5];
    #define getchar() (iS==iT?iS=buf,iT=buf+fread(buf,1,1<<21,stdin),(iS==iT?EOF:*iS++):*iS++)
    inline int r(){
        int a=0,b=1;char c=getchar();
        while(c>'9'||c<'0'){if(c=='-')b=-1;c=getchar();}
        while(c<='9'&&c>='0'){a=(a<<1)+(a<<3)+(c^48);c=getchar();}
        return a*b;
    }
    inline void wi(int x){
        if(x==0)return;if(x<0){putchar('-');x=-x;}
        wi(x/10);putchar(48^(x%10));
    }
    inline void ww(int x){if(x)wi(x);else putchar('0');putchar(' ');}
    inline void wln(int x){if(x)wi(x);else putchar('0');putchar('\n');}
    inline void w(int x){if(x)wi(x);else putchar('0');}
}
using namespace IO;
const int N=5e5+3,inf=2e18;
namespace D1n0{
    int B1=328,B2=1e6+7,B3=123456,p=1e9+7;
    inline void _(){
        char c=getchar();
        int h1=0,h2=0,h3=0;
        while(c!=EOF){
            if(c>' '){
                h1=(h1*B1+c)%p;
                h2=(h2*B2+c)%p;
                h3=(h3*B3+c)%p;
            }
            c=getchar();
        }
        ww(h1);ww(h2);wln(h3);
    }
}
signed main(){
    freopen("brave.out","r",stdin);
//    freopen("brave8.ans","r",stdin);
    D1n0::_();
}
/*
g++ brave.cpp -o brave -O2 -std=c++14
.\brave
*/
