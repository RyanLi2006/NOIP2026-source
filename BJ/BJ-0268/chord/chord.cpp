#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main()
{
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int a,b;cin>>a>>b;
        if(a==b){cout<<a<<"\n";continue;}
        if(a<b) swap(a,b);
        ll ans=LLONG_MAX;
        for(int i=1;i*i<=a-b;i++)
        {
            if((a-b)%i==0)
            {
                ll k1=(a-b)/i,k2=b/i+!!(b%i);
                ans=min(ans,(k1+k2)*k2*i);
                ll ti=(a-b)/i;
                k1=(a-b)/ti,k2=b/ti+!!(b%ti);
                ans=min(ans,(k1+k2)*k2*ti);
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}