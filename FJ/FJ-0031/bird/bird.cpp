#include<bits/stdc++.h>
using namespace std;
constexpr int N=5005,M=2.5e7+5,mod=1e9+7;
#define T(x,y) x=(x+(y))%mod
#define S(x,y) (1ll*(x)*(y)%mod)
int C,T,n,P,a[N],pw[M],res;
map<vector<int>,int> mp;
void dfs(vector<int> d)
{
    int sum=0;
    for(auto x:d) sum+=x;
    mp[d]=1;T(res,pw[sum]);
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++)
            for(int k=i;k<=j;k++)
            {
                vector<int> p=d;
                for(int l=i;l<=j;l++) p[l]=k;
                if(mp.find(p)==mp.end()) dfs(p);
            }
}
// int f[N][N][3],sum[N][N];
// int func(int l,int r,int k){return S(pw[k*(l-1)],sum[r-l+1][k]);}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&C,&T);
    for(;T--;)
    {
        scanf("%d%d",&n,&P);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        for(int i=pw[0]=1;i<=n*n;i++) pw[i]=S(pw[i-1],P);
        vector<int> d(n+1);
        for(int i=1;i<=n;i++) d[i]=a[i];
        res=0;dfs(d);
        printf("%d\n",res);
        mp.clear();
        // g[0]=1;
        // for(int i=0;i<n;i++)
        // {
        //     for(int j=1;j<=i;j++)
        //     {
        //         int x=(f[i][j][1]+f[i][j][2])%mod;
        //         for(int k=i+1;k<=n;k++)
        //         {
        //             T(f[k][k-i][2],S(f[i][j][0],S(func(i+1,k,j),func(i+1,k,k-i))-func(i+1,k,k-i+j)+mod));
        //             T(f[k][k-i][0],f[i][j][1]);
        //             T(f[k][k-i][2],S(f[i][j][1],func(i+1,k,k-i)));
        //             T(f[k][k-i][0],f[i][j][2]);
        //             T(f[k][k-i][2],S(f[i][j][2],func(i+1,k,k-i)));
        //             for(int p=k+1;p<=n;p++)
        //                 T(f[p][p-k][1],S(f[i][j][0],S(S(func(i+1,k,j),func(i+1,k,k-i)),func(i+1,k,p-k))
        //                                            -S(func(i+1,k,k-i+j),func(i+1,k,p-k))
        //                                            -S(func(i+1,k,j),func(i+1,k,p-i))
        //                                            +func(i+1,k,p-i+j)+mod+mod)),
        //                 T(f[p][p-k][1],S(f[i][j][1],S(func(i+1,k,k-i),func(i+1,k,p-k))-func(i+1,k,p-i)+mod));
        //         }
        //         T(g[i+1],x);
        //     }
        //     T(g[i+1],S(g[i],pw[a[i+1]]));
        //     for(int k=i+1;k<=n;k++)
        //     {
        //         T(f[k][k-i][0],g[i]);
        //         T(f[k][k-i][2],S(g[i],func(i+1,k,k-i)));
        //         for(int p=k+1;p<=n;p++)
        //             T(f[p][p-k][1],S(g[i],S(func(i+1,k,k-i),func(i+1,k,p-k))-func(i+1,k,p-i)+mod));
        //     }
        // }
        // int res=g[n];
        // for(int i=1;i<=n;i++) T(res,(f[n][i][1]+f[n][i][2])%mod);
        // printf("%d\n",res);
        // for(int i=0;i<=n;i++) g[i]=0;
        // for(int i=1;i<=n;i++)
        //     for(int j=1;j<=i;j++) f[i][j][0]=f[i][j][1]=f[i][j][2]=0;
    }
    return 0;
}
// end
// ready to AFO