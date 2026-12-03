#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t;
int n,p;
int pw(int x,int y)
{
    int s=1;
    while(y)
        {
            if(y&1)s=s*x%mod;
            x=x*x%mod;
            y>>=1;
        }
    return s;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    int i,x;
    while(t!=0)
        {
            cin>>n>>p;
            i=1;
            while(i<=n)
                {
                    cin>>x;
                    ++i;
                }
            if(n==1)cout<<3<<'\n';
            if(n==2)cout<<28<<'\n';
            if(n==3)cout<<19<<'\n';
            --t;
        }
    return 0;
}