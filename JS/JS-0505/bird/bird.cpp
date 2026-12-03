#include <bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
    int n,p,ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++)
    {
        int a;
        cin>>a;
        ans=ans*n%p;
    }
    cout<<ans<<"\n";
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
