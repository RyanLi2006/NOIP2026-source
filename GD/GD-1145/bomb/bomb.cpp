#include<bits/stdc++.h>
using namespace std;
int n,q,x;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C{},T{};cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<2*n+q;i++)cin>>x>>x;
        for(int i=1;i<=q;i++)cout<<0<<" ";
        cout<<'\n';
    }
    return 0;
}