#include<bits/stdc++.h>
using namespace std;
namespace gza{
    #define int long long
    #define R read()
    #define pb push_back
    #define pc putchar
    #define fo(i,a,b) for(int i=a;i<=b;i++)
    #define rep(i,a,b) for(int i=a;i>=b;i--)
    #define m1(a,b) memset(a,b,sizeof a)
    namespace IO{
        inline int read()
        {
            int x=0,flg=0;
            char ch=getchar();
            while(!isdigit(ch)){if(ch=='-') flg=1;ch=getchar();}
            while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
            if(flg) return -x;
            return x;
        }
        template<typename T> inline void write(T x)
        {
            if(x<0) pc('-'),x=-x;
            if(x>9) write(x/10);
            pc(x%10+'0');
        }
    }
    using namespace IO;

    int C,T;
    int a,b;
    int work(int x)
    {
        int t=(b+x-1)/x*x-b;
        return (a+t)*(b+t)/x;
    }
    void solve()
    {
        a=R,b=R;
        if(a>b) swap(a,b);
        int ans=1e18;
        fo(x,0,b-a)
        {
            ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
        }
        write(ans),puts("");
    }
    void main(){
        C=R,T=R;
        while(T--) solve();
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("std.out","w",stdout);
    gza::main();
}