#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int a[50005];
int qp(int x,int k)
{
    int sum=1,cnt=x;
    while(k!=0)
    {
        if(k%2==1)
        {
            sum*=x;
            sum%=mod;
        }
        k>>=1;
        cnt=cnt*cnt%mod;
    }
    return sum;
}
signed main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
       if(c==0)
       {
           int n,q,sum=0,sum1=0;cin>>n>>q;
           for(int i=1;i<=n;i++)
                cin>>a[i];
           for(int i=0;i<=n;i++)
           {
                sum+=(qp(q,i));
                sum%=mod;
           }
           for(int i=0;i<=n*n-n;i++)
           {
               sum1+=qp(q,i);
               sum1%=mod;
           }
           cout<<sum*sum1%mod<<endl;
       }
    }
}
