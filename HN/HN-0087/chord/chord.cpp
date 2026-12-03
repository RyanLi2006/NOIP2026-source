#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a, b, cha;
ll gcd(ll a, ll b)
{
    if(b == 0)return a;
    return gcd(b, a%b);
}
ll ans;
bool check(int x)
{
    if(x < 2)return 0;
    for(int i = 2;i * i <= x;i ++)
    {
        if(x % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
void solve()
{
    cin >> a >> b;
    if(a > b)swap(a, b);
    cha = b - a;
    ans = a * b / gcd(a, b);
    if(check(cha))
    {
        cout << cha * 2 << "\n";
        return;
    }
    if(gcd(a, b) == a)
    {
        cout << a * b / a << "\n";
        return;
    }
    for(ll i = 1;i * a <= cha;i ++)
    {
        if(cha % i != 0)continue;
        ll num = cha / i;
        ll cnt = num - a;
        ans = min(ans, num * (b + cnt) / gcd(num, b + cnt));
    }
    for(ll i = cha;i <= a + cha;i += cha)
    {
        if(i < a)continue;
        ans = min(ans, (i) * (b + i - a) / gcd(i, b + i - a));
    }
    // for(int i = 1;i <= cha;i++)
    // {
    //     if(cha % (a + i) != 0 && (a + i) % cha != 0)continue;
    //     // ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
    //     // if((a + i) % cha == 0)
    //     // {
    //     //     cout << a + i << " " << cha << "\n";
    //     // }
    // }
    cout << ans << "\n";
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    int _;
    cin >> _ >> _;
    while(_ --)
    {
        solve();
    }
    return 0;
}
/*
cd /home/noilinux/HN-0087/chord/ && ulimit -s 102400 && g++ chord.cpp -std=c++14 -O2 -Wall -o chord && time ./chord && size ./chord && diff chord.out chord_1.ans -Bb
*/