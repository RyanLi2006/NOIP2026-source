#include<bits/stdc++.h>
#define int long long
using namespace std;
int qp(int a,int x)
{
    if(x==1)return a;
    if(x==0)return 1;
    int xx=qp(a,x/2);
    if(x%2)return xx*xx*a;
    return xx*xx;
}
signed main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>c;
        cout<<qp(p,n*(n+1)/2)<<"\n";
    }
    return 0;
}
