#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int c,t,a,b;
int calc(int x)
{
    int aa=(a+x-1)/x*x;
    int bb=(b+x-1)/x*x;
    return aa*bb/x;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        int x=b-a;
        int ans=1e18;
        for(int i=1;i*i<=x;i++)
            if(x%i==0)
            {
                ans=min(ans,calc(i));
                ans=min(ans,calc(x/i));
            }
        cout<<ans<<'\n';
    }
    return 0;
}
