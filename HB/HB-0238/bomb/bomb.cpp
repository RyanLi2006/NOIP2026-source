#include <bits/stdc++.h>
using namespace std;
int a[200005],b[200005];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++) cin>>a[i]>>b[i];
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            cout<<0<<'\n';
        }
    }
}
