#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans;
long long lca(long long m,long long n)
{
    //cout<<m<<" "<<n<<"\n";
    long long p=__gcd(m,n);
    //cout<<p<<" "<<(m/p)*(n/p)<<"\n";
    return (m/p)*(n);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        ans=a*b;
        if(a>b) swap(a,b);
        if(a==b)
        {
            cout<<a<<"\n";
        }
        else
        {
            if(b-a==1)
            {
                cout<<a*b<<"\n";
            }
            else
            {
                long long k=(b-a);
                for(long long i=1;i*i<=k;i++)
                {
                    if(k%i!=0) continue;
                    long long x=i;
                    //cout<<x<<" ";
                    if((((b/x)-(a/x))*x)==k)
                    {
                        long long cun=b-(b/x)*x;
                        if(cun!=0) cun=x-cun;
                        ans=min(ans,lca(b+cun,a+cun));
                    }
                    x=k/i;
                    //cout<<x<<" ";
                    if(((b/x)-(a/x))*x==k)
                    {
                        long long cun=b-(b/x)*x;
                        if(cun!=0) cun=x-cun;
                        ans=min(ans,lca(b+cun,a+cun));
                    }
                }
                cout<<ans<<"\n";
            }
        }
    }
    return 0;
}
