#include <bits/stdc++.h>
#define int long long
using  namespace std;
const int p=1e9+7;
int n,c,t,k,a[5005],f[5005],g[5005][5005];
inline int qp(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1) res=res*a%p;
        a=a*a%p,b>>=1;
    }
    return res;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>k;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) 
            for(int j=1;j<=i;j++)
                for(int e=j;e<=i;e++) g[i][j]+=qp(k,e*(i-j+1)),g[i][j]%=p;
        f[0]=1;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<i;j++)
            {
                f[i]+=f[j]*(g[i][j+1]+1)%p;
                if(j!=0)f[i]--;
                f[i]%=p;
            }
            // cout<<f[i]<<" ";
        }
        cout<<f[n]<<"\n";
    }


    return 0;
}