#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 500010;

int c, t;
int n, q;
int a[N], X[N];
map<int, int> mp;

int getid (ll x) {
    int L = 0, R = n + 1;
    while(L + 1 < R) {
        int mid = (L + R) / 2;
        if (X[mid] <= x) L = mid;
        else R = mid;
    }
    return R;
}

int main (){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--) {
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        mp.clear();
        for (int i = 1; i <= n; i++) {
            scanf("%d", &X[i]);
            mp[X[i]] = a[i];
        }

        if (c == 1 || c == 2 || c == 4 || c == 5 || c == 6) {
            while(q--) {
                ll b, y, r;
                scanf("%lld%lld%lld", &b, &y, &r);
                bool flag = 1;
                vector<pair<int, int>> vec;
                while(r--) {
                    if (flag) {
                        y++;
                        if (mp.count(y) && mp[y] <= b) {
                            b += mp[y];
                            vec.push_back({y, mp[y]});
                            mp.erase(y);
                        } else if (mp.count(y)) {
                            flag = 0;
                        }
                    } else {
                        y--;
                        if (mp.count(y) && mp[y] <= b) {
                            b += mp[y];
                            vec.push_back({y, mp[y]});
                            mp.erase(y);
                        } else if (mp.count(y)) {
                            flag = 1;
                        }
                    }
                }
                for (auto zip : vec) {
                    mp[zip.first] = zip.second;
                }
                printf("%lld", b);
                if (q)
                    printf(" ");
            }
            printf("\n");
        }

    }
}
