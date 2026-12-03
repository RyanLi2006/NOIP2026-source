#include<bits/stdc++.h>
#define int long long
using namespace std;
int get(int a,int b,int x)
{
    a=(a+x-1)/x*x;
    b=(b+x-1)/x*x;
    return a/__gcd(a,b)*b;
}
void run()
{
    int a,b,ans;
    cin>>a>>b; ans=a/__gcd(a,b)*b;
    int x=abs(a-b);
    for(int i=1;i*i<=x;i++) if(x%i==0)
    {
        ans=min(ans,get(a,b,i));
        ans=min(ans,get(a,b,x/i));
    }
    cout<<ans<<endl;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}