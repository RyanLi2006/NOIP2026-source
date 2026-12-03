#include<bits/stdc++.h>
#define int long long 
#define endl '\n'
using namespace std;
const int inf=2e18;
int a,b;
int check(int x)
{
    int p=((b-1)/x+1)*x;
    int c=p-b;
    return (a+c)*(b+c)/x;
}
void run()
{
    int ans=inf;
    cin>>a>>b;
    if(a<b) swap(a,b);
    if(a==b)
    {
        cout<<a<<endl;
        return ;
    }
    ans=min(ans,a*b/__gcd(a,b));
    int ch=a-b;
    for(int i=1;i*i<=ch;i++)
    {
        if(ch%i==0)
        {
            ans=min(ans,check(i));
            ans=min(ans,check(ch/i));
        }
    }
    cout<<ans<<endl;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--) run();
    return 0;
}