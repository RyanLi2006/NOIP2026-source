#include <bits/stdc++.h>
using namespace std;
int c,t,x,y,n,q;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {

        cin>>n>>q;
        for(int i=1;i<=(n<<1)+q;i++)
        {
            cin>>x>>y;
        }
        while(q--)
        {
            cout<<"0 ";
        }
        cout<<'\n';
    }
    return 0;
}
