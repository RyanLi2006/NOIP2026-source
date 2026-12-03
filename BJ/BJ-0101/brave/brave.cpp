#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N = 5e5 + 5;

int n,q,a[N],x[N],s[N],f[N];

void solve1()
{
    while(q--)
    {
        int b, y, r; cin >> b >> y >> r; int pos;
        if(y < x[1]) pos = 0;
        else if(y > x[n]) {cout << b << " "; continue;}
        else pos = lower_bound(x+1,x+n+1,y) - x - 1;
        // cout << pos << " - " << x[pos] << " - " << y << '\n';
        int flag = 1; int ll = pos, rr = pos + 1;
        int cnt = 0;
        while(1)
        {
            if(flag == 1)
            {
                if(rr == n + 1 || r == 0) {cout << b << " "; break;}
                int dis = x[rr] - y; if(dis > r) {cout << b << " "; break;}
                r -= dis; y += dis;
                if(b >= a[rr]) b += a[rr], rr++, cnt = 0; else flag = -1, cnt++;
            }
            else
            {
                if(ll == 0 || r == 0) {cout << b << " "; break;}
                int dis = y - x[ll]; if(dis > r) {cout << b << " "; break;}
                r -= dis; y -= dis;
                if(b >= a[ll]) b += a[ll], ll--, cnt = 0; else flag = 1, cnt++;
            }
            if(cnt == 2) {cout << b << " "; break;}
        }
    }
    cout << '\n';
}

void solve2()
{
    for(int i=1;i<=n;i++) s[i] = s[i-1] + a[i];
    while(q--)
    {
        int b, y, r; cin >> b >> y >> r; int pos;
        if(y < x[1]) pos = 0;
        else if(y > x[n]) {cout << b << " "; continue;}
        else pos = lower_bound(x+1,x+n+1,y) - x - 1;
        // cout << pos << " - " << x[pos] << " - " << y << '\n';
        int flag = 1; int ll = pos, rr = pos + 1;
        int cnt = 0;
        while(1)
        {
            if(flag == 1)
            {
                if(rr == n + 1 || r == 0) {cout << b << " "; break;}
                int dis = x[rr] - y; if(dis > r) {cout << b << " "; break;}
                r -= dis; y += dis;
                if(b >= a[rr]) b += a[rr], rr++, cnt = 0; else flag = -1, cnt++;
            }
            else
            {
                if(ll == 0 || r == 0) {cout << b << " "; break;}
                int dis = y - x[ll]; if(dis > r) {cout << b << " "; break;}
                r -= dis; y -= dis;
                if(b >= a[ll]) b += a[ll], ll--, cnt = 0; else flag = 1, cnt++;
            }
            if(cnt == 2) {cout << b << " "; break;}
            if(b >= 30)
            {
                if(flag == 1)
                {
                    int nxt = upper_bound(x+1,x+n+1,y+r) - x - 1;
                    cout << b + s[nxt] - s[rr-1] << " ";
                }
                else
                {
                    int pre = lower_bound(x+1,x+n+1,y-r) - x;
                    cout << b + s[ll] - s[pre-1] << " ";
                }
                break;
            }
        }
    }
    cout << '\n';
}

void solve3()
{
    for(int i=1;i<=n;i++) s[i] = s[i-1] + a[i];
    int num = 1;
    for(int i=1;i<=n;i++)
    {
        if(num + s[i-1] >= a[i]) f[i] = num;
        else num = a[i] - s[i-1], f[i] = num;
    }
    while(q--)
    {
        int b, y, r; cin >> b >> y >> r;
        int pos = upper_bound(x+1,x+n+1,y+r) - x - 1;
        int ans = upper_bound(f+1,f+pos+1,b) - f - 1;
        cout << b + s[ans] << " ";
    }
    cout << '\n';
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int ccc, ttt; cin >> ccc >> ttt;
    while(ttt--)
    {
        cin >> n >> q;
        for(int i=1;i<=n;i++) cin >> a[i];
        for(int i=1;i<=n;i++) cin >> x[i];
        if(ccc <= 9)
        {
            solve1();
            continue;
        }
        else if(10 <= ccc && ccc <= 12)
        {
            solve2();
            continue;
        }
        else if(15 <= ccc && ccc <= 17)
        {
            solve3();
            continue;
        }
    }
    return 0;
}