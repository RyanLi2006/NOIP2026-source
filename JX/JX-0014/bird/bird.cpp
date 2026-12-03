#include<bits/stdc++.h>
using namespace std;
namespace Abb
{
    #define fi first
    #define se second
    #define rep(i,a,b) for(int i=(a);i<=(b);++i)
    #define per(i,a,b) for(int i=(a);i>=(b);--i)
    #define wl( x ) while(x)
    #define il inline
    #define pb push_back
    typedef long long ll;
    typedef __int128 LL;
    typedef unsigned long long ull;
    typedef unsigned __int128 uLL;
    typedef unsigned ui;
    typedef short si;
    typedef unsigned short us;
    typedef pair<int,int> pii;
    typedef pair<int,ll> pil;
    typedef pair<ll,int> pli;
    typedef pair<ll,ll> pll;
    template<typename T>
    void chkmx(T& a,T b){a=a>b?a:b;}
    template<typename T>
    void chkmi(T& a,T b){a=a<b?a:b;}
}
using namespace Abb;
namespace FastIO
{
    #define gc getchar_unlocked
    #define pc putchar_unlocked
    template<typename T>
    il void rd(T& x)
    {
        int f=1;x=0;char ch=gc();
        wl(ch<'0'||ch>'9')
        {
            if(ch=='-')f=-1;
            ch=gc();
        }
        wl(ch>='0'&&ch<='9')
        {
            x=x*10+(ch^48);
            ch=gc();
        }
        x*=f;
    }
    template<typename T>
    il void wt(T x)
    {
        if(x<0)pc('-'),x=-x;
        if(x>9)wt(x/10);
        pc(x%10^48);
    }
    il int rd(char* s)
    {
        char ch=gc();int n=0;
        wl(ch==' '||ch=='\n'||ch=='\r')ch=gc();
        wl(ch!=' '&&ch!='\n'&&ch!='\r'&&ch!=EOF)s[n++]=ch,ch=gc();
        return n;
    }
    il void wt(char* s,int n)
    {
        rep(i,0,n-1)pc(s[i]);
    }
    il void rd(char& ch)
    {
        ch=gc();
        wl(ch==' '||ch=='\n'||ch=='\r')ch=gc();
    }
}
using namespace FastIO;
namespace Modint
{
    constexpr int mod=1e9+7;
    il int qpow(int d,int z)
    {
        int ret=1;
        for(;z;z>>=1,d=1ll*d*d%mod)
            if(z&1)ret=1ll*ret*d%mod;
        return ret;
    }
    il int inv(int v){return qpow(v,mod-2);}
    il int add(int x,int y){return x+y<mod?x+y:x+y-mod;}
    il void Add(int& x,int y){x=add(x,y);}
    il int del(int x,int y){return add(x,mod-y);}
    il void Del(int& x,int y){x=del(x,y);}
}
using namespace Modint;
const int N=5005,tmod=1e9+6;
int Cid,T,n,p,a[N];
il int tadd(int x,int y){return x+y<tmod?x+y:x+y-tmod;}
il void tAdd(int& x,int y){x=tadd(x,y);}
namespace Sub1
{
    unordered_map<int,bool>mp;
    il int getid(vector<int>& vc)
    {
        int now=0;
        rep(i,0,n-1)now=now*(n+1)+vc[i];
        return now;
    }
    il vector<int>getvec(int now)
    {
        vector<int>vc;
        rep(i,0,n-1)vc.pb(now%(n+1)),now/=n+1;
        reverse(vc.begin(),vc.end());
        return vc;
    }
    il int getsum(vector<int>& vc)
    {
        int sum=0;
        rep(i,0,n-1)tAdd(sum,vc[i]);
        return sum;
    }
    vector<vector<int>>ary;
    il bool cmp(vector<int>& x,vector<int>& y)
    {
        rep(i,0,n-1)
            if(x[i]!=y[i])return x[i]<y[i];
        return 0;
    }
    il void print(vector<int>& vc)
    {
        rep(i,0,n-1)wt(vc[i]),pc(' ');pc('\n');
    }
    il void gowork()
    {
        rd(n),rd(p);
        vector<int>vc;
        rep(i,1,n)rd(a[i]),vc.pb(a[i]);
        //bfs
        int s=getid(vc),ret=0;
        queue<int>q;
        mp[s]=1;q.push(s);
        vector<int>vec;
        wl(!q.empty())
        {
            int u=q.front();q.pop();
            vc=getvec(u);
            // ary.pb(vc);
            Add(ret,qpow(p,getsum(vc)));
            rep(i,1,n)
                rep(j,i,n)
                    rep(k,i,j)
                    {
                        vec=vc;
                        rep(t,i,j)vec[t-1]=k;
                        int v=getid(vec);
                        if(mp[v])continue;
                        mp[v]=1;q.push(v);
                    }
        }
        // sort(ary.begin(),ary.end(),cmp);
        // for(auto& tw:ary)
        //     print(tw);
        wt(ret),pc('\n');
        mp.clear();
    }
    il void sol()
    {
        rd(T);wl(T--)gowork();
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    rd(Cid);
    Sub1::sol();
    return 0;
}