#include<bits/stdc++.h>
using namespace std;
const int N=2e5+6;
int a[N][2];
void solve()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        a[i][0]=min(x,y);
        a[i][1]=min(x+a[i][0],b[i]);
        a[i][2]=min(x+a[i][0]+a[i][1])
    }
}
int main()
{
    freopen("chord.in","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}