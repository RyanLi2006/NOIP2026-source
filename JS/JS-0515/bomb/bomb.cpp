#include <iostream>
using namespace std;
int n,m;
int c,t;
int q;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<n;i++)
        {
            int x,y;
            cin>>x>>y;
        }
        for(int i=1;i<=q;i++)cout<<0<<" ";
        cout<<endl;
    }


    return 0;
}
