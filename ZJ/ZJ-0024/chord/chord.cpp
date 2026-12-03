#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define mp make_pair
using namespace std;
namespace IO{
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
const int N=1e5+3,inf=2e18;
namespace D1n0{
    int ans,n,m,k;
    inline void check(int c){
        int d=(n+c-1)/c;
        int k=d*c-n;
        ans=min(ans,(n+k)*(m+k)/c);
    }
    inline void solve(){
        n=r(),m=r();
        ans=inf;
        if(n>m)swap(n,m);
        k=m-n;
        if(n==m){wln(n);return;}
        for(int i=1;i*i<=k;++i)
        if(k%i==0){
            check(i);
            if(i*i!=k)check(k/i);
        }
        wln(ans);
    }
    inline void _(){
        int c=r(),t=r();
        while(t--)solve();
    }
}
signed main(){
    // system("fc chord.out chord6.ans");
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    D1n0::_();
}
/*
g++ chord.cpp -o chord -O2 -std=c++14
.\chord
*/