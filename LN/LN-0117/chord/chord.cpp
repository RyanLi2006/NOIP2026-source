#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define lowbit(x) (x)&(-x)
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
int a,b;
inline int f1(int a,int b)
{
    int d=b-a;
    int x=d-a;
    return b+x;
}
inline int f2(int a,int b)
{
    int d=b-a;
    int cnt=INF;
    for(int i=1;i*i<=d;i++)
    {
        if(d%i==0)
        {
            int j=d/i;
            if(j>=a)
                cnt=min(cnt,b+(j-a));
        }
    }
    return cnt;
}
inline void init()
{
    cin>>a>>b;
    if(a>b)
        swap(a,b);
}
inline void solve()
{
    init();
    if(b-a==1)
    {
        cout<<a*b<<endl;
    }
    else if(b%a==0)
        cout<<b<<endl;
    else
    {
        int ans=INF;
        if(b-a>=a)
        {
            ans=min(ans,f1(a,b));
            ans=min(ans,f2(a,b));
        }
        if(b-a<a)
        {
            int d=b-a;
            if(a%d==0)
                ans=min(ans,(a/d)*b);
            else
                ans=min(ans,(a/d+1)*(((a/d+1)*d-a)+b));
        }
        cout<<ans<<endl;
    }
}
signed main(int c,int T)
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    T=1;
    cin>>c>>T;
    while(T--)
        solve();
    return 0;
}

