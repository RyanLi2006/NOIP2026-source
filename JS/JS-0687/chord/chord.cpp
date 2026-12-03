#include<bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int a,int b)
{
    return a / __gcd(a,b) * b;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t,c;cin >> c >> t;
    while(t--)
    {
        int a,b;cin >> a >> b;
        if(a > b) swap(a,b);
        int dif = b-a,ans = lcm(a,b);
        // cout << dif << ' ';
        for(int i = 1;i * i <= dif;i++)
        {
            if(dif % i == 0)
            {
                int k = dif / i;
                // cout << '\'' << i << ' ' << k << ':';
                int newa=a/i+(a%i!=0?1:0);
                int newb=newa+k;
                // cout << lcm(newa,newb) << ' ';
                ans = min(ans,lcm(newa,newb)*i);
                // cout << ans << ' ';
                newa=a/k+(a%k!=0?1:0);
                newb=newa+i;
                // cout << lcm(newa,newb) << ' ';
                ans = min(ans,lcm(newa,newb)*k);
                // cout << ans << '\'';
            }
        }
        cout << ans << '\n';
    }
}