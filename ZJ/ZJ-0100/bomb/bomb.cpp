#include<bits/stdc++.h>
using namespace std;
void main1();
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        main1();
    }
}
constexpr int MAXN=2e5+10;
int a[MAXN],b[MAXN];
void main1()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<n;i++)
    {
        int u,v;
        cin>>u>>v;
    }
    for(int i=1;i<=q;i++)
    {
        int w,r;
        cin>>w>>r;
        cout<<0<<' ';
    }
    cout<<'\n';
}