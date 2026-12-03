#include<bits/stdc++.h>
using namespace std;
struct node{int a,b;};
node exgcd(int a,int b)
{
    if (b == 0) return {1,0};
    auto[x1,y1] = exgcd(b,a%b);
    int x = y1,y = x1-a/b*y1;
    return {x,y};
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int c,t,num[200002],id=0;
    cin >> c >> t;
    while (t--)
    {
        int a,b,d; long long ans = 0x3f3f3f3f3f3f3f3f,lcm;
        cin >> a >> b;
        if (a == b) {cout << a << '\n'; continue;}
        d = abs(a-b);

        for (int i = 1;i*i <= d;i++)
        {
            if (d % i == 0) num[++id] = i;
            if (d / i != i) num[++id] = d/i;
        }
        sort(num+1,num+id+1);
        //for (int i = 1;i <= id;i++) cout << num[i] << ' ';
        //cout << '\n';
        for (int i = 1;i <= id;i++)
        {//if(__gcd(num[i],a) == num[i]) x = 0;
            int a1 = -1,b1,c1=min(a,b),d1;
            a1 = (a1%num[i]+num[i])%num[i];
            b1 = num[i];
            c1 = (c1%num[i]+num[i])%num[i];
            d1 = __gcd(a1,b1);
            //cout << a1 << ' ';
            if (a1 == 0)
            {
                lcm = 1ll*a*b/__gcd(a,b);
                ans = min(ans,lcm);
                //cout << lcm << ' ' << ans << '\n';
            }
            else
            {
                auto[x,y] = exgcd(a1,b1);
                x = x*c1/d1; b1 = b1/d1;
                x = (x%b1+b1)%b1;
                //cout << x<< ' ';
                a += x; b += x;
                lcm = 1ll*a*b/__gcd(a,b);
                ans = min(ans,lcm);
                //cout << x << ' ' << lcm << ' ' << ans << '\n';
            }
            //if (__gcd(num[i],a) == num[i]) x = 0;
        }

        cout << ans << '\n';
        for (int i = 1;i <= id;i++) num[i] = 0;
        id = 0;
    }
    return 0;
}
