#include <bits/stdc++.h>
#define int long long
#define lc ((u) << 1)
#define rc ((u) << 1 | 1)
using namespace std;

const int maxn = 5e5 + 100, LOG = 30;

int s1[maxn][LOG], s2[maxn][LOG];

vector<int> tmp;

int query1(int l, int r) {
    int ct = log2(r - l + 1);

    return max(s1[l][ct], s1[r - (1 << ct) + 1][ct]);
}

int query2(int l, int r) {
    int ct = log2(r - l + 1);

    return max(s2[l][ct], s2[r - (1 << ct) + 1][ct]);
}

signed main() {

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    cin >> c >> t;

    while(t --) {
        
        int n, q;
        cin >> n >> q;

        vector<int> seq, pos;
        vector<int> sum1, sum2;

        tmp.clear();
        seq.resize(n + 1, 0), tmp.resize(n + 1, 0), pos.resize(n + 1, 0), sum1.resize(n + 1, 0), sum2.resize(n + 1, 0);

        for(int i = 1; i <= n; i ++) {
            cin >> seq[i];
        }
        for(int i = 1; i <= n; i ++) {
            cin >> pos[i];
        }

        for(int i = 1; i <= n; i ++) {

            tmp[i] = seq[i] - sum1[i - 1];
            sum1[i] = sum1[i - 1] + seq[i];
        }


        for(int i = 1; i <= n; i ++) {
            s1[i][0] = tmp[i];
        }

        for(int i = n; i >= 1; i --) {
            tmp[i] = seq[i] - (i == n ? 0 : sum2[i + 1]);
            sum2[i] = seq[i] + (i == n ? 0 : sum2[i + 1]);
        }

        for(int i = 1; i <= n; i ++) {
            s2[i][0] = tmp[i];
        }

        for(int k = 1; k <= LOG; k ++) {
            for(int i = 1; i <= n - (1 << k) + 1; i ++) {
                s1[i][k] = max(s1[i][k - 1], s1[i + (1 << (k - 1))][k - 1]);
                s2[i][k] = max(s2[i][k - 1], s2[i + (1 << (k - 1))][k - 1]);
            }
        }

        vector<int> ans;

        while(q --) {
            int b, y, t;
            cin >> b >> y >> t;

            if(y > pos[n]) {
                ans.push_back(b);
                continue;
            }

            int pn = lower_bound(pos.begin() + 1, pos.end(), y) - pos.begin(), dt1 = sum1[pn - 1], dt2 = 0;
        

            int left = pn, right = n, rnp = 0;

            while(left <= right) {
                int mid = (left + right) >> 1;

                if(query1(pn, mid) + dt1 <= b && abs(pos[mid] - y) <= t) {
                    rnp = mid;
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }


            if(rnp == n) {
                
                ans.push_back(b + sum1[rnp] - sum1[pn - 1]);
                continue;
            }

            if(rnp == 0) {
                rnp = pn - 1;
                t -= abs(pos[pn] - y);
                y = pos[pn];

            } else {
                t -= abs(pos[rnp + 1] - y);
                b += sum1[rnp] - sum1[pn - 1];
                y = pos[rnp + 1];
                
            }
            dt2 += sum2[pn];
            
            left = 1, right = pn - 1;
            int lnp = 0;

            while(left <= right) {
                int mid = (left + right) >> 1;

                if(query2(mid, pn - 1) + dt2 <= b && abs(pos[mid] - y) <= t) {
                    right = mid - 1;
                    lnp = mid;
                } else {
                    left = mid + 1;
                }
            }

            if(lnp == 0)
                lnp = pn;
            
            b += sum2[lnp] - sum2[pn];

            ans.push_back(b);
        }

        for(auto i : ans) {
            cout << i << ' ';
        }
        cout << endl;
    }
}

/*
0 1
6 6
10 30 19 26 15 19
-172870585 -172870582 -172870579 -172870576 -172870573 -172870570
8 -172870577 1
8 -172870577 1
8 -172870577 2
8 -172870577 1000000000000000
10 -172870586 528785641381572
326275801 -172870569 918931003761797
*/