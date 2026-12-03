#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf=0x3f3f3f3f3f3f3f3f;
int _,T,a,b;

int gcd(int x,int y) { return y==0?x:gcd(y,x%y); }
void solve()
{
    cin>>a>>b;
    if (a<b) swap(a,b);//默认a>b
    if (_>=16&&_<=18)
    {
        int c=a-b,x=(a+c-1)/c*c-a;
        cout<<min(a*b,(a+x)*(b+x)/c)<<"\n"; return ;
    }
    if (a==b) { cout<<a<<"\n"; return ; }
    int c=a-b,x=0,ans=inf;
    for (int c=1;c<=a-b;c++)
    {
        if ((a-b)%c) continue;
        x=(a+c-1)/c*c-a;
        ans=min(ans,(a+x)*(b+x)/c);
    }
    cout<<ans<<"\n";
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>_>>T; while (T--) solve(); return 0;
}