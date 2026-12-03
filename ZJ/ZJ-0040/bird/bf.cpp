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

    const int N=5010,mod=1e9+7;
    int n,p;
    int a[N];
    int f[N],dp[N];
    int can[N][N];
    bool chk(int* a,int l,int r)
    {
        // cout<<"chk: "<<l<<' '<<r<<endl;
        if(~can[l][r]) return can[l][r];
        if(l>r) return can[l][r]=1;
        if(l==r&&a[r]==r) return can[l][r]=1;
        if(a[r]>r) return can[l][r]=0;
        if(a[r]<l) return can[l][r]=0;
        int lst=l;
        bool flg=1;
        fo(i,l,r)
        {
            if(a[i]==r) flg&=chk(a,lst,i-1),lst=i+1;
        }
        if(lst==l) return can[l][r]=chk(a,l,r-1);
        return can[l][r]=flg&chk(a,lst,r);
    }
    int pw[N],spw[N];
    int tmp[N],s[N];
    int qmi(int a,int b,int p)
    {
        int res=1;
        while(b)
        {
            if(b&1) res=res*a%p;
            a=a*a%p;
            b>>=1;
        }
        return res;
    }
    void solve()
    {
        n=4;
        int cnt=0;
        fo(i,1,4) fo(j,1,4) fo(k,1,4) fo(l,1,4)
        {
            m1(can,-1);
            a[1]=i,a[2]=j,a[3]=k,a[4]=l;
            if(chk(a,1,4)) cout<<i+j+k+l<<' '<<i<<' '<<j<<' '<<k<<' '<<l<<endl,cnt+=qmi(2,i+j+k+l,mod);
        }
        write(cnt),puts("");
    }
    void main(){
        solve();
    }
}
signed main(){
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    gza::main();
}