#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define LL __int128
#define pii pair < int , int >
#define mp(i, j) make_pair(i, j)

const int N = 5e5 + 5;
int n, q, a[N], px[N], nxt[N], las[N], mx;
ll sum[N];

void solve1(int c) {
    set < int > s;
    while(q --) {
        if(c < 10) {
            for(int i = 1; i < n; i++) nxt[i] = i + 1;
            for(int i = n; i > 1; i--) las[i] = i - 1;
        } else {
            for(int i : s) nxt[i] = i + 1, las[i] = i - 1;
            nxt[n] = las[1] = 0;
            s.clear();
        }
        ll b, p, t;
        cin >> b >> p >> t;
        int k = 0;
        int l = 1, r = n;
        while(l < r) {
            int mid = l + r >> 1;
            if(px[mid] > p) r = mid;
            else l = mid + 1;
        }
        k = l;
        if(px[n] < p) k = 0;
        ll ans = 0, cnt = 0, op = 1, ok = 1;
        while(t >= 0 && cnt < n) {
            if(abs(px[k] - p) > t) break;
            if(!k) break;
            t -= (abs(px[k] - p)), p = px[k];
            if(b >= a[k]) {
                cnt ++;
                b += a[k];
                nxt[las[k]] = nxt[k];
                las[nxt[k]] = las[k];
                if(c >= 10) s.insert(las[k]), s.insert(nxt[k]);
                k = (op ? nxt[k] : las[k]);
                ok = 1;
            } else {
                if(!ok) break;
                op = !op, k = (op ? nxt[k] : las[k]), ok = 0;
            }

            if(!k) break;
            if(b >= mx) {
                if(abs(px[k] - p) > t) break;
                if(op) {
                    int l = k, r = n;
                    while(l < r) {
                        int mid = l + r + 1 >> 1;
                        if(px[mid] - p <= t) l = mid;
                        else r = mid - 1;
                    }
                    b += sum[l] - sum[k - 1]; break;
                } else {
                    int l = 1, r = k;
                    while(l < r) {
                        int mid = l + r >> 1;
                        if(p - px[mid] <= t) r = mid;
                        else l = mid + 1;
                    }
                    b += sum[k] - sum[l - 1]; break;
                }
            }
        }
        cout << b << " ";
    }
    cout <<  "\n";
}

void solvetask(int Case) {
    mx = 0;
    cin >> n >> q;
    for(int i = 0; i <= n + 1; i++)
        las[i] = nxt[i] = sum[i] = 0;
    for(int i = 1; i <= n; i++) {
        cin >> a[i], mx = max(mx, a[i]);
        sum[i] = sum[i - 1] + a[i];
    }
    for(int i = 1; i <= n; i++) cin >> px[i];
    for(int i = 1; i < n; i++) nxt[i] = i + 1;
    for(int i = n; i > 1; i--) las[i] = i - 1;
    solve1(Case);
    return;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    int c, T = 1;
    cin >> c >> T;
    while(T --) solvetask(c);
    return 0;
}

// 遂了平生愿

// 明月几时有？把酒问青天。不知天上宫阙，今昔是何年。我欲乘风归去，又恐琼楼玉宇，高处不胜寒。起舞弄清影，何似在人间。
// 转朱阁，低琦户，照无眠。不应有恨，何事长叫别时圆？人有悲欢离合，月有阴晴圆缺。此事古难全。但愿人长久，千里共婵娟。
