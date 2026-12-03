#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N];
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        int ans=0;
        for(int i=1;i<=n;i++) ans=max(ans,a[i]);
        cout<<ans<<" ";
    }
    return 0;
}