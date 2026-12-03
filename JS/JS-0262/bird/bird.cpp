#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
map<string,int> chh;
int c,t;
int n,p,a[5005],sum[5005],ans;
int b[5005];
int qpow(int aa,int bb)
{
    int res=1;
    while(bb)
    {
        if(bb&1)
            res=res*aa%mod;
        aa=aa*aa%mod;
        bb>>=1;
    }
    return res;
}
int reb[5005];
bool sol()
{
    string ksm="ss";
    int oj=0;
    for(int i=1;i<=n;++i)
    {
        int x=b[i];
        while(x)
        {
            int u=x%10;
            ksm=ksm+(char)(u+'0');
            x/=10;
        }
        ksm=ksm+"pofdasf";
        oj=(oj+b[i])%mod;
    }
    if(chh[ksm]==0)
    {
        //cout<<ksm<<endl;
        ans=ans+qpow(p,oj);
        ans%=mod;
        chh[ksm]=1;
        return 1;
    }
    return 0;
}

void dfs()
{
    if(sol()==0)
   return;
   for(int i=1;i<=n;++i)
        {
            for(int j=i;j<=n;++j)
            {
                for(int k=i;k<=j;++k)
                {

                    for(int ppp=1;ppp<=n;++ppp)
                        reb[ppp]=b[ppp];
                    for(int ppp=i;ppp<=j;++ppp)
                     {
                         b[ppp]=k;
                     }
                    dfs();
                    for(int ppp=1;ppp<=n;++ppp)
                         b[ppp]=reb[ppp];

                }
            }
        }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&p);
        ans=0;
        chh.clear();
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&a[i]);
            b[i]=a[i];
        }
        chh.clear();
        dfs();
       printf("%lld\n",ans);
    }
    return 0;
}
