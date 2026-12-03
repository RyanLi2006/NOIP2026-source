#include<iostream>
#define int long long
using namespace std;
bool mst;
const int N=5005,mod=1e9+7;
int n,p,f[1<<16],g[1<<16],a[N],pw[N];
void work()
{
    cin>>n>>p,pw[0]=1;
    for(int i=1;i<=n;i++)
        pw[i]=pw[i-1]*p%mod;
    for(int i=0;i<1<<n;i++)f[i]=i==0;
    for(int o=1,x;o<=n;o++)
    {
        cin>>x;
        for(int st=0;st<1<<n;st++)
            g[st]=x?f[st]*pw[x]%mod:(st==0?f[0]:0);
        for(int v=1;v<=n;v++)
        {
            if(v==x)continue;
            for(int st=0;st<1<<n;st++)
            {
                bool flg=true;
                for(int i=v;i<n;i++)
                    if(st>>i&1){flg=false;break;}
                if(!flg && o>v)continue;
                int nst=st;
                if(v>o)nst|=1<<(v-1);
                if(nst>>(o-1)&1)nst^=1<<(o-1);
                g[nst]=(g[nst]+f[st]*pw[v])%mod;
            }
        }
        for(int st=0;st<1<<n;st++)f[st]=g[st];
    }
    int ans=0;
    for(int st=0;st<1<<n;st++)ans+=f[st];
    cout<<ans<<'\n';
}
bool med;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int id,t;cin>>id>>t;
    while(t--)work();
    cerr<<(double)clock()/CLOCKS_PER_SEC*1000<<" MS\n";
    cerr<<abs(&mst-&med)/1048576.0<<" MB\n";
}