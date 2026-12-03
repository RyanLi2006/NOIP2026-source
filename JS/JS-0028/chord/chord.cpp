#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define pb push_back
#define chmin(a,b) a=min(a,b)
#define chmax(a,b) a=max(a,b)
const int mod=998244353;
const int inf=0x3f3f3f3f3f3f3f3f;
int a,b,ans;
void check(int x)
{
    int p=a+(x-a%x)%x;
    int q=b+(x-b%x)%x;
    chmin(ans,p/__gcd(p,q)*q);
}
void solve()
{
    cin>>a>>b;
    int x=abs(a-b);
    ans=a/__gcd(a,b)*b;
    for(int i=1;i*i<=x;i++)if(x%i==0)check(i),check(x/i);
    cout<<ans<<'\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int tid,t;
    cin>>tid>>t;
    while(t--)solve();
    return 0;
}