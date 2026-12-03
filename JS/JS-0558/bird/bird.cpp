#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[50005],cnt;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],cnt+=a[i];
        cout<<n*n-1<<endl;
    }
    return 0;
}
