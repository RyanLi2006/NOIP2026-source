#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll lcm(ll x,ll y){return x*y/__gcd(x,y);}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        ll dist=b-a;
        if(b%a==0){cout<<b<<'\n';continue;}
        if(dist==1){cout<<a*b<<'\n';continue;}
        ll ans=LLONG_MAX,pos;
        vector<int> v;
        if(a<=dist)
        {
            for(int i=1;i<sqrt(dist);i++) if(dist%i==0) v.push_back(i),v.push_back(dist/i);
            if(sqrt(dist)==int(sqrt(dist))) v.push_back(int(sqrt(dist)));
            for(int k:v) if(dist/k>=a) ans=min(ans,(k+1)*(dist/k));
            cout<<ans<<'\n';
            goto FLAG;
        }
        for(int x=0;x<=5e5;x++)  ans=min(lcm(a+x,b+x),ans);
        cout<<ans<<'\n';
        FLAG:;
    }

    return 0;
}
