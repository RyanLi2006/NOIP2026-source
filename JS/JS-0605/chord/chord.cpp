#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=2e5+5;
ll a,b,cnt,pr[maxn];
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a<b)
            swap(a,b);
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        cnt=0;
        for(int i=1;i*i<=(a-b);i++)
        {
            if((a-b)%i==0)
            {
                pr[++cnt]=i;
                pr[++cnt]=(a-b)/i;
            }
        }
        ll ans=2e18;
        for(int i=1;i<=cnt;i++)
        {
            ll t=((b-1)/pr[i])+1;
            ll u=pr[i]*t;
            ll x=u-b;
            ans=min(ans,t*(a+x));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
