#include <bits/stdc++.h>
using namespace std;

int c,t;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t > 0)
    {
        t--;
        long long a,b;
        cin >> a >> b;
        if(a == b)
        {
            cout << a << '\n';
            continue;
        }
        if(a > b) swap(a,b);
        long long de = b - a;
        long long cnt1 = (a + de - 1) / de,cnt2 = (b + de - 1) / de;
        cnt1 *= de;
        cnt2 *= de;
        long long ans = cnt1 * cnt2 / de;
        for(long long i = 1;i * i <= de;i++)
        {
            if(de % i == 0)
            {
                long long cnt1 = (a + i - 1) / i,cnt2 = (b + i - 1) / i;
                cnt1 *= i;
                cnt2 *= i;
                //if(cnt1 * cnt2 / i < ans) cout << i << "|" << cnt1 * cnt2 / i << '\n';
                ans = min(ans,cnt1 * cnt2 / i);
                long long u = de / i;
                cnt1 = (a + u - 1) / u,cnt2 = (b + u - 1) / u;
                cnt1 *= u;
                cnt2 *= u;
                //if(cnt1 * cnt2 / u < ans) cout << u << "|" << cnt1 * cnt2 / u << '\n';
                ans = min(ans,cnt1 * cnt2 / u);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
