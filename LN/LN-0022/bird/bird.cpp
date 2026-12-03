#include <bits/stdc++.h>
using namespace std;
namespace WFH{void Main();}
signed main(){return WFH::Main(),0;}
namespace WFH
{
    #define int long long 
    inline void write(int x)
    {
        if(x < 0) putchar('-'),x=-x;
        if(x > 9) write(x/10);
        putchar(x%10+'0');
        return ;
    }
    inline int read()
    {
        int x = 0,f = 1;
        char ch =getchar();
        while(ch > '9' || ch < '0') {if(ch=='-')f=-f;ch=getchar();}
        while(ch >='0' && ch <='9') x=x*10+ch-'0',ch=getchar();
        return x * f;
    }
    inline void out(int x){write(x);putchar('\n');return;}
    const int N = 80,MOD = 1e9+7;
    int n,p;
    int num[N*N];
    int power(int x,int y)
    {
        int wans = 1;
        while(y)
        {
            if(y & 1) wans = wans * x % MOD;
            x = x * x % MOD;
            y >>= 1;
        }
        return wans;
    }
    int minl[N],maxr[N],cnt[N*N];
    map<string,bool> mp;
    int ans,now[N],a[N];
    void dfs(int u)
    {
        if(u == n + 1)
        {
            for(int i=1;i<=n;i++) minl[i] = MOD,maxr[i] = 0;
            for(int i=1;i<=n;i++){if(a[i] != now[i]) minl[now[i]] = min(minl[now[i]],i),maxr[now[i]]=max(maxr[now[i]],i);}
            //if(now[1] == 2 && now[2] == 2) printf("%lld %lld %lld %lld\n",minl[1],maxr[1],minl[2],maxr[2]); 
            for(int i=1;i<=n;i++)
            {
                if(minl[i] > n) continue;
                for(int j=minl[i];j<=maxr[i];j++)
                {
                    if(now[j] < min(i,minl[i]) || now[j] > max(maxr[i],i))
                    {
                        return ;
                    }
                }
            } 
            string s = "";
            for(int i=1;i<=n;i++) s += (char)(now[i]);
            if(mp[s]) return ;
            else mp[s] = 1; 
            int wans = 0;
            for(int i=1;i<=n;i++) wans += now[i];
            cnt[wans] ++;
        }else 
        {
            now[u] = a[u];
            dfs(u+1);
            for(int i=1;i<=n;i++) now[u] = i,dfs(u+1);
        }
    }
    void Main()
    {
        freopen("bird.in","r",stdin);
        freopen("bird.out","w",stdout);
        int c = read(),T = read();
        while(T--)
        {
            mp.clear();
            n = read();p = read();ans = 0;
            for(int i=1;i<=n;i++) a[i] = read();
            for(int i=0;i<=n*n;i++) num[i] = power(p,i);
            dfs(1);
            for(int i=0;i<=n*n;i++) ans = (ans + cnt[i] * num[i]) % MOD ;
            out(ans);
        }
        return ;
    }
}