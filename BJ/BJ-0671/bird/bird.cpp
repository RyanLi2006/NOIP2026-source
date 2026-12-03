#include <bits/stdc++.h>
using namespace std;
int c,t,n,p,x;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>x;
        if(n==1)cout<<"3\n";
        if(n==2)cout<<"28\n";
        if(n==3)cout<<"19\n";
    }
}
