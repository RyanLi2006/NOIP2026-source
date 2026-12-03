#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int INF = INT_MAX;
const int maxn = 5e5 + 10;
int c, t, n, q, s[maxn], d[maxn];
ll b, y, r, tmp, tmp1, tmp2, last;
struct node{
    int x, id, num;
}a[maxn];
bool cmp(node A, node B) {
    return A.x < B.x;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i].num;
        for(int i = 1; i <= n; i++) cin >> a[i].x;
        sort(a + 1, a + n + 1, cmp);
        for(int i = 1; i <= n; i++) a[i].id = i;
        for(int i = 1, j = n; i <= n; i++, j--) {
                s[i] = s[i - 1] + a[i].x;
                d[j] = d[j + 1] + a[j].x;
        }
        while(q--) {
            cin >> b >> y >> r;
            if(y < a[1].x) tmp = 1;
            else if(y > a[n].x) {
                cout << b << " ";
                continue;
            }
            else {
                for(int i = 2; i <= n; i++) {
                    if(a[i - 1].x < y && a[i].x > y) {
                        tmp = i;
                    }
                }
            }
            tmp1 = tmp - 1;
            last = y;
            while(1){
                int f = -1;
                for(int i = tmp; i <= n; i++) {
                    r -= abs(a[i].x - last);
                    last = a[i].x;
                    if(r < 0) break;
                    if(a[i].num > b) {
                        tmp2 = i;
                        tmp = tmp1;
                        break;
                    }
                    b += a[i].num;
                    f = i + 1;
                }
                if(r < 0) break;
                if(f > n) break;
                for(int i = tmp; i >= 1; i--) {
                    r -= abs(last - a[i].x);
                    last = a[i].x;
                    if(r < 0) break;
                    if(a[i].num > b) {
                        tmp1 = i;
                        tmp = tmp2;
                        break;
                    }
                    b += a[i].num;
                    f = i - 1;
                }
                if(r < 0) break;
                if(f < 1) break;
            }
            cout << b << " ";
        }
        cout << "\n";

    }
    return 0;
}
