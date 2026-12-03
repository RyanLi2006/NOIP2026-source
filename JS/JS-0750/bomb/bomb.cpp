#include <bits/stdc++.h>
using namespace std;

int c,t;

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int n,q,a,b,k=-1;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a>>b;
            k=max(min(a,b),k);
        }
        while(q--) cout<<k<<" ";
        cout<<endl;
    }
    return 0;
}
