#include<bits/stdc++.h>
#define faster ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
using namespace std;
int T,ans,cid,a,b;
int lcm(int x,int y)
{
    return x/__gcd(x,y)*y;
}
void calc(int x)
{
    if(x<0)return;
    ans=min(ans,lcm(a+x,b+x));
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    faster;
    cin >> cid >> T;
    while(T--)
    {
        cin >> a >> b;
        if(a<b)swap(a,b);
        int d=a-b;
        ans=lcm(a,b);
        for(int i=1;i*i<=d;i++)
        {
            if(d%i)continue;
            int x=i-b;
            calc(x);
            x=d/i-b;
            calc(x);
        }
        if(d)
        {
            int x=(b+d-1)/d*d-b;
            calc(x);
        }
        cout << ans <<'\n';
    }
    return 0;
}