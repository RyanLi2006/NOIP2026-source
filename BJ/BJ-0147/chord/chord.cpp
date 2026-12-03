#include<bits/stdc++.h>
#define int long long

using namespace std;
int c,T;
int a,b;
const int N = 1e5 + 5;
int yinz[N];
int tot = 1;
int big[N];
void find_y(int val)
{
    for(int i = 2;i * i <= val;i++)
    {
        if(val % i == 0)
        {
            tot++;
            yinz[tot] = i;
        }
    }
    for(int i = 1;i <= tot;i++)
    {
        yinz[2 * tot - i + 1] = val / yinz[i];
    }
    /*for(int i = 1;i <= tot;i++)
    {
        cout << i << " " << yinz[i] << '\n';
    }*/
    return;
}
int gcd(int a,int b)
{
    return b ? gcd(b,a % b) : a;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--)
    {
        cin >> a >> b;
        if(a > b) swap(a,b);
        int d = b - a;
        int num,num2,x;
        if(d == 0)
        {
            cout << a << '\n';
            continue;
        }
        if(d < a)
        {
            num = a / d;
            num2 = (num + 1) * d - a;
            if(a % d == 0) num2 -= d;
            x = num2;
        }
        else
        {
            yinz[1] = 1;
            tot = 1;
            find_y(d);
            num = lower_bound(yinz + 1,yinz + 2 * tot + 1,a) - yinz;
            //cout << num << '\n';
            /*int l = 1;
            int r = tot * 2;
            while(l < r)
            {
                int mid = (l + r + 1) >> 1;
                if(yinz[mid] < a)
                {
                    l = mid;
                }
                else
                {
                    r = mid - 1;
                }
            }
            x = yinz[l + 1] - a;
            if(yinz[1] >= a) x = yinz[1] - a;*/
            x = yinz[num] - a;
            //cout << l << " " << x << '\n';
            cout << b + x << '\n';
            continue;
        }
        //cout << x << '\n';
        int ans = (a + x) * (b + x) / gcd(a + x,b + x);
        cout << ans << '\n';
    }
    return 0;
}
