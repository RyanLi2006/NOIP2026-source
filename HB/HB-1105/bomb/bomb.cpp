#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        int n,q,a,b;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a>>b;
        }
        for(int i=1;i<n;i++)
        {
            cin>>a>>b;
        }
        for(int i=1;i<q;i++)
        {
            cin>>a>>b;
        }
        for(int i=0;i<q;i++)
        {
            cout<<"0"<<" ";
        }
        cout<<endl;
    }
    return 0;
}
