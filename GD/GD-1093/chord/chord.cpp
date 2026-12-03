#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int check(int d)
{
    int k = (a + d) / d;
    int x = k * d - a;
    return k * (b + x);
}
void work()
{
    cin >> a >> b;
    int ans = a * b / __gcd(a,b);
    int t = abs(a - b);
    for(int i = 1; i * i <= t; i++)
    {
        if(t % i) continue;
        ans = min(ans,check(i));
        ans = min(ans,check(t / i));
    }
    cout << ans << '\n';
}
main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--) work();
}
