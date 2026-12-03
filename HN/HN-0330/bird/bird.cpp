#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5050;
const int mod=1e9+7;
int a[N];
inline int qp(int x,int y)
{
    int sum=1;
    for(int i=1;i<=y;i++)
    {
        sum*=x;
    }
    return sum;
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
        int n,p;
        cin>>n>>p;
        memset(a,0,sizeof(a));
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(n<=3)
        {
            int sum,ans;
            for(int i=1;i<=n;i++)
            {
                sum+=a[i];
            }
            ans=qp(p,sum);
            if(n==1)
            {
                ans+=qp(p,sum+1);
            }
            else if(n==2)
            {
                ans+=qp(p,sum+1);
                ans+=qp(p,sum+4);
            }
            else
            {
                ans+=qp(p,sum+1);
                ans+=qp(p,sum+4);
                ans+=qp(p,sum+9);
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
