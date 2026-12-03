#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll c,T,m,cnt,sum,q;
ll n,p,a[5010];
ll ans;
ll pw[25000010];
ll ca[5010][5010];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    for(int i=1;i<=5000;i++)
    {
        ca[i][1]=1;
        for(int j=2;j<=i;j++)
        {
            ca[i][j]=ca[i][j-1]*(i-j+1)/j%mod;
        }
    }
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>p;
        cnt=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(!a[i])
            {

                cnt++;
            }
        }
        m=n*n;
        pw[1]=p;
        for(int i=2;i<=m;i++)
        {
            pw[i]=pw[i-1]*p%mod;
        }
        for(int i=n-cnt;i<=n;i++)
        {
            for(int j=i;j<=i*n;j++)
            {
                ans=(ans+ca[i][j-i]*pw[j])%mod;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
