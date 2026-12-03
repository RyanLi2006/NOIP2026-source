#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int a,b;
ll calc(int x)
{
    int p=a+x-a%x,q=b+x-b%x;
    return 1LL*p/__gcd(p,q)*q;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C{},T{};cin>>C>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b){cout<<a<<'\n';continue;}
        ll ans=1LL*a/__gcd(a,b)*b;
        int d=a-b;
        for(int i=1;i*i<=d;i++)
            if(d%i==0)
                ans=min({ans,calc(i),calc(d/i)});
        cout<<ans<<'\n';
    }
    return 0;
}