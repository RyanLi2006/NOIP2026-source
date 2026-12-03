#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int C,T,n,p,a[5005];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while (T--)
    {
        cin>>n>>p;
        long long ans=1;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
            ans=ans*n%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}