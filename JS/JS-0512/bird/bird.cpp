#include<bits/stdc++.h>
using namespace std;
long long MOD=1000000007;
typedef long long ll;
bool v[1000010];
ll a[10],ans;
ll tot=0;
ll qp(ll p,ll s)
{
    p%=MOD;
    ll aaa=1;
    for(int i=1;i<=s;i++)
    {
        aaa=aaa*p;
        aaa=aaa%MOD;
    }
    return aaa;
}
void dfs(int xb,int n)
{
    for(int i=1;i<=n;i++)
    {
        for(int l=1;l<=i;l++)
        {
            for(int r=i;r<=n;r++)
            {
                int nxb=0;
                for(int k=1;k<=n;k++)
                {
                    if(k>=l && k<=r)
                    {
                        nxb+=i*(pow(10,n-k));
                    }else
                    {
                        int tmp=xb/pow(10,n-k);
                        tmp%=10;
                        tmp*=pow(10,n-k);
                        nxb+=tmp;
                    }
                }
                if(!v[nxb])
                {
                    v[nxb]=true;
                    dfs(nxb,n);
                }
            }
                
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        ll n,p;
        cin>>n>>p;
        int xb=0;
        for(int i=0;i<=pow(10,n);i++)
        {
            v[i]=false;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            xb+=a[i]*pow(10,n-i);
        }
        v[xb]=true;
        dfs(xb,n);
        tot=0;
        for(int i=0;i<=pow(10,n);i++)
        {
            
            int m=i;
            if(v[i])
            {
                
                ll s=0;
                while(m!=0)
                {   
                    
                    s+=m%10;
                    m/=10;
                }
                tot+=qp(p,s);
                tot%=MOD;
               //cout<<t<<" "<<i<<" "<<tot<<"\n";
            }
        }
        cout<<tot<<"\n";
    }
    return 0;
}