#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
ll m_x[N];
ll a[N];
ll pre[N];

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(false);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> m_x[i];
        }
        if (15 <= c && c <= 17) {
            pre[0] = 0;
            for (int i = 1; i <= n; i++) {
                pre[i] = a[i] + pre[i - 1];
            }
            while (q--) {
                ll atta, now, rtm;
                cin >> atta >> now >> rtm;
                bool flag = false;
                for (int i = 1; i <= n; i++) {
                    if (atta + pre[i - 1] < a[i] || m_x[i] - now > rtm) {
                        cout << atta + pre[i - 1] << " ";
                        flag = true;
                        break;
                    }
                }
                if (!flag) cout << atta + pre[n] << " ";
                cout << "\n";
            }
            continue;
        }

        while(q--) {
            ll atta, now, rtm;
            cin >> atta >> now >> rtm;
            int nxt = upper_bound(m_x + 1, m_x + 1 + n, now) - m_x;
            int frt = nxt - 1;
            int nxt0 = nxt;
            bool flag = true; //true you false zuo
            while (rtm >= 0) {
                if (flag) {  //chuliganghaotingxia
                    if (nxt > n || m_x[nxt] - now > rtm) {
                        cout << atta << " ";
                        break;
                    }
                    rtm -= m_x[nxt] - now;
                    now = m_x[nxt];
                    if (atta >= a[nxt]) {
                        atta += a[nxt];
                        nxt++;
                    } else {
                        flag = false;
                    }
                } else {
                    if (frt < 1 || now - m_x[frt] > rtm || atta < a[frt]) {
                        cout << atta << " ";
                        break;
                    }
                    rtm -= now - m_x[frt];
                    now = m_x[frt];
                    if (atta >= a[frt]) {
                        atta += a[frt];
                        frt--;
                    } else flag = true;
                }
            }

        }
        cout << "\n";
    }


    return 0;
}
