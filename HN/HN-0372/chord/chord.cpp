#include <bits/stdc++.h>
using namespace std;

#define int long long
int data_point_type,T,va,vb;

int gcd(int a,int b)
{
    if(b == 0) return a;
    return gcd(b,a%b);
}

int lcm(int a,int b) {return a/gcd(a,b)*b;}

int solve(int va,int vb)
{
    if(va > vb) swap(va,vb);
    int cha = vb-va,ans = lcm(va,vb);
    for(int d = 1;d*d <= cha;d++)
    {
        if(cha%d) continue;
        int g = d,a_and_x = (max(0ll,va)+g-1)/g*g;
        ans = min(ans,lcm(va+a_and_x-va,vb+a_and_x-va));
        g = cha/d;
        a_and_x = (max(0ll,va)+g-1)/g*g;
        ans = min(ans,lcm(va+a_and_x-va,vb+a_and_x-va));
    }
    return ans;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> data_point_type >> T;
    while(T--)
    {
        cin >> va >> vb;
        cout << solve(va,vb) << '\n';
    }
    return 0;
}
