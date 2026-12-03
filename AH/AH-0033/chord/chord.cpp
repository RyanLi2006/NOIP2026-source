#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll yin(ll a,ll b)
{
    if(a<b) swap(a,b);
    if(b==0) return a;
    return yin(a-a/b*b,b);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ll c,t;cin>>c>>t;
    while(t--)
    {
        ll a,b;cin>>a>>b;
        if(a<b) swap(a,b);
        if(a>=2*b)
        {
            ll k=a/b;
            while((a-b*k)/(k-1)*(k-1)!=a-b*k) k--;
            ll x=(a-b*k)/(k-1);
            cout<<a+x<<endl;
        }
        else
        {
            if(a-b==1) {cout<<a*b<<endl;continue;}
            if(a==b) {cout<<a<<endl;continue;}
            ll k=0;
            ll ans=1;
            while(a-b!=1)
            {
                while(yin(a,b)==1) {a+=1;b+=1;}
                k=yin(a,b);ans*=k;a/=k;b/=k;
            }
            cout<<a*b*ans<<endl;
            //cout<<a<<" "<<b<<" "<<ans<<endl;
        }
    }
    return 0;
}
