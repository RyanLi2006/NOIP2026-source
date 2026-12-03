#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b)
{
    if(!b)return a;
    return gcd(b,a%b);
}
int C,T;
ll a,b;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<b<<"\n";
            continue;
        }
        if(a>b)swap(a,b);
        ll d=b-a,ans=a*b;
        for(int i=1;i*i<=d;i++)
        {
            if(d%i!=0)continue;
            ll A=(a+i-1)/i*i,B=(b+i-1)/i*i;
            ans=min(ans,A/gcd(A,B)*B);
            int j=d/i;
            A=(a+j-1)/j*j;B=(b+j-1)/j*j;
            ans=min(ans,A/gcd(A,B)*B);
        }
        cout<<ans<<"\n";
    }
    return 0;
}