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
    int pw[N*N],spw[N*N];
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
    const int hmod=1e13+51;
    unordered_map<int,int> ma;
    int hsh(vector<int>& v)
    {
        int res=0;
        for(auto i:v) res=(res*131+i)%hmod;
        return res;
    }
    int get(vector<int>& v)
    {
        int res=0;
        for(auto i:v) res+=i;
        return qmi(p,res,mod);
    }
    // void print(vector<int>& v)
    // {
    //     for(auto i:v) if(!i) return;
    //     for(auto i:v) write(i),pc(' ');
    //     puts("");
    // }
    void solve()
    {
        m1(can,-1);
        n=R,p=R;
        fo(i,1,n) a[i]=R,s[i]=s[i-1]+a[i];
        if(n<=16)
        {
            ma.clear();
            queue<vector<int> > q;
            vector<int> v;
            fo(i,1,n) v.pb(a[i]);
            int ans=0;
            q.push(v),ma[hsh(v)]=1,ans+=get(v);
            while(!q.empty())
            {
                auto v=q.front();q.pop();
                fo(l,0,n-1) fo(x,l,n-1) fo(r,x,n-1)
                {
                    auto tv=v;
                    fo(i,l,r) tv[i]=x+1;
                    if(!ma.count(hsh(tv))) ma[hsh(tv)]=1,q.push(tv),(ans+=get(tv))%=mod;
                }
            }
            write(ans%mod),puts("");
            return;
        }
        pw[0]=1;
        fo(i,1,n*n) pw[i]=pw[i-1]*p%mod;
        spw[0]=1;
        fo(i,1,n*n) spw[i]=(spw[i-1]+pw[i])%mod;
        f[0]=1,f[1]=p;
        fo(i,2,n)
        {
            f[i]=f[i-1]*(spw[i-1]-1)%mod;
            tmp[0]=1;
            fo(j,1,i)
            {
                tmp[j]=0;
                fo(k,0,j-1) (tmp[j]+=tmp[j-k-1]*pw[i]%mod*f[k]%mod*pw[(j-k-1)*k])%=mod;
            }
            fo(j,0,i-1)
            {
                (f[i]+=tmp[i-j]*(j?(f[j-1]*(spw[j-1]-1)%mod)*pw[(i-j)*j]%mod:1))%=mod;
            }
            // (f[i]+=tmp[i])%=mod;
        }
        // cout<<f[2]<<' '<<(pw[2]+pw[3]+pw[4])%mod<<endl;
        // cout<<f[3]<<' '<<(pw[3]+pw[4]+pw[5]+pw[4]+pw[5]+pw[6]+pw[7]+pw[5]+pw[6]+pw[7]+pw[7]+pw[8]+pw[9])%mod<<endl;
        dp[0]=1;
        fo(i,1,n)
        {
            dp[i]=dp[i-1]*pw[a[i]]%mod;
            fo(j,1,i) (dp[i]+=dp[max(0ll,i-j-1)]*f[j]%mod*pw[a[i-j]]%mod*pw[(i-j)*j])%=mod;
            fo(j,1,i)
            {
                // if(chk(a,i-j+1,i)) puts("???"),write(i-j+1),pc(' '),write(i),puts("");
                (dp[i]-=chk(a,i-j+1,i)*qmi(p,s[i]-s[i-j],mod)%mod*dp[i-j])%=mod;
            }
        }
        // cout<<dp[2]<<endl;
        write((dp[n]+mod)%mod),puts("");
    }
    void main(){
        int C=R,T=R;
        while(T--) solve();
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    gza::main();
}