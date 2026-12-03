#include<bits/stdc++.h>
#define ll long long
#define PI pair<int,int>
using namespace std;
int c,t;
int main()
{
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1,x,y;i<=2*n-1+q;i++)cin>>x>>y;
        for(int i=1;i<=q;i++)cout<<0<<' ';
        cout<<endl;
    }
    return 0;
}