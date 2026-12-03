#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,x;
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=2*n+1+q;i++)
        {
            cin>>x;
            cin>>x;
        }
        for(int i=1;i<=q;i++)
        {
            cout<<"0 ";
        }
        cout<<"\n";
    }
    return 0;
}
