#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+5;
struct pp
{
    ll a,b;
}s[N];
bool cmp(pp a,pp b)
{
    return a.b>b.b;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>s[i].a>>s[i].b;
        bool lian=true;
        for(int i=1;i<n;i++)
        {
            int a,b;
            cin>>a>>b;
        }
        sort(s+1,s+n+1,cmp);
        while(q--)
        {
            ll a,b;
            cin>>a>>b;
            cout<<s[1+a].b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}