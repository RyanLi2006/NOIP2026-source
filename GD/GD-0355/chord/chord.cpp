#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
int C,T;
int a,b,c;
int ans;
void check(int x)
{
    int add=(a+x-1)/x*x-a;
    ans=min(ans,(a+add)*(b+add)/x);
}
void solve()
{
    cin>>a>>b;
    if(a==b)
    {
        cout<<a<<'\n';
        return;
    }
    if(a<b)swap(a,b);
    //a>=b
    c=a-b;ans=a*b;
    for(int i=1;i*i<=c;i++)
        if(c%i==0)
        {
            check(i);
            check(c/i);
        }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--)
        solve();
    cout.flush();
    return 0;
}