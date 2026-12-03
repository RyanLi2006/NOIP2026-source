#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 10;
int c, t;
int n, q;
int a[maxn], x[maxn];
bool vis[maxn];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        int minx = INT_MAX, maxx = -INT_MAX;
        for(int i = 1; i <= n; i++)
            cin >> a[i];
        for(int i = 1; i <= n; i++) {
            cin >> x[i];
            minx = min(minx, x[i]);
            maxx = max(maxx, x[i]);
        }
        while(q--) {//q次挑战
            int b, y;
            long long r;
            cin >> b >> y >> r;
            memset(vis, 0, sizeof(vis));
            if(y > maxx || y + r < minx) {//剪枝判断初始位置
                cout << b << " ";
                continue;
            }
            int ll = 1, rr = n;
            while(ll <= rr) {//找距离初始位置最近的在x数组中怪物的编号
                int mid = (ll + rr) / 2;
                if(x[mid] < y)
                    ll = mid + 1;
                else
                    rr = mid - 1;
            }
            //距离初始位置最近的在x数组中怪物的编号

            int lst = ll - 1;//上一个碰到的怪物的编号
            int lost = 0;//上一个被打败的怪物的编号
            a[0] = 0;
            int cnt = 1;
            //y是坐标，lst是编号
            while(r >= 0) {
                if(lst + cnt > n || lst + cnt < 1) {
                    break;
                }
                int d = abs(x[lst + cnt] - y);
                r -= d;
                if(r < 0)
                    break;
                y = x[lst + cnt];
                if(vis[y]) {
                    lst += cnt;
                    continue;
                }
                if(b >= a[lst + cnt])
                    b += a[lst + cnt], vis[y] = true, lst += cnt;
                else if(b < a[lost])
                    break;
                else {
                    lost = lst + cnt, lst += cnt, cnt = -cnt;
                }

                if((y >= x[n] && cnt == 1) || (y <= x[1] && cnt == -1)) {
                    break;
                }
            }
            cout << b << " ";
            //cout << "\n";
        }
        cout << "\n";
    }
}
