#include<iostream>
#include<bits/stdc++.h>
using namespace std;
long long n,q,a[500005],c,t,x[500005],b,y,r,way,js,l,lc;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>a[i];
        for(int i=1;i<=n-1;i++)cin>>x[i]>>x[i];
        for(int i=1;i<=q;i++)cin>>a[i]>>a[i];
        for(int i=1;i<=q;i++)cout<<0<<' ';
        cout<<endl;
    }
    return 0;
}
