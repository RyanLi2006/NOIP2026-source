#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5E5+ 5;
int n, q;
long long a[MAXN];
long long x[MAXN];
long long b[MAXN];
long long y[MAXN];
long long r[MAXN];
long long Ml[MAXN];
long long Mr[MAXN];
long long pre[MAXN];

void solve1(){

    for(int i = 1; i <= q; i++ ){

        long long cur = y[i];
        if(cur > x[n]){
            cout << b[i] << ' ';
            continue;
        }
        int p, q;
        int j = upper_bound(x + 1, x + 1 + n, y[i]) - x;
        p = q = j;
        p--;
        bool flag = true;
        bool L = true;
        bool R = true;
        for(;;){

            r[i] -= abs(x[j] - cur);
            if(r[i] < 0) break;
            if(b[i] >= a[j]){
                b[i] += a[j];
                if(flag) q++;
                else p--;
                L = R = true;
            }else{
                if(flag) R = false;
                else L = false;
                flag = !flag;
            }

            if(!L && !R) break;

            cur = x[j];
            if(flag) j = q;
            else j = p;

            if(j == 0 || j == n + 1) break;

        }
        cout << b[i] << ' ';
    }

    cout << '\n';

}

void solve2(){

    for(int i = 1; i <= n; i++ ){
        Ml[i] = max(Ml[i - 1], a[i]);
    }

    for(int i = n; i >= 1; i-- ){
        Mr[i] = max(Mr[i + 1], a[i]);
    }
    for(int i = 1; i <= n; i++ ){
        pre[i] = pre[i - 1] + a[i];
    }

    for(int i = 1; i <= q; i++ ){

        long long cur = y[i];
        if(cur > x[n]){
            cout << b[i] << ' ';
            continue;
        }
        int p, q;
        int j = upper_bound(x + 1, x + 1 + n, y[i]) - x;
        p = q = j;
        p--;
        bool flag = true;
        bool L = true;
        bool R = true;
        bool f = false;
        for(;;){

            r[i] -= abs(x[j] - cur);
            if(r[i] < 0) break;
            if(b[i] >= a[j]){
                b[i] += a[j];
                if(flag) q++;
                else p--;
                L = R = true;
                if(flag && Mr[j] <= b[i]){
                    f = true;
                    if(x[n] - x[j] <= r[i]) cout << b[i] + pre[n] - pre[j] << ' ';
                    else cout << b[i] + pre[upper_bound(x + 1, x + 1 + n, x[j] + r[i]) - x - 1] - pre[j] << ' ';
                    break;
                }else if(!flag && Ml[j] <= b[i]){
                    f = true;
                    cout << b[i] + pre[j - 1] - pre[lower_bound(x + 1, x + 1 + n, x[j] - r[i]) - x - 1] << ' ';
                    break;
                }
            }else{
                if(flag) R = false;
                else L = false;
                flag = !flag;
            }

            if(!L && !R) break;

            cur = x[j];
            if(flag) j = q;
            else j = p;

            if(j == 0 || j == n + 1) break;

        }
        if(!f) cout << b[i] << ' ';
    }

    cout << '\n';

}

struct Node{
    long long dat;
    long long tim;
    long long att;
};
Node m[MAXN];

void solve3(){

    for(int i = 1; i <= n; i++ ){

        m[i].dat = m[i - 1].dat + a[i];
        m[i].att = max(m[i - 1].att, a[i] - m[i - 1].dat);
        m[i].tim = x[i] - x[1];

    }

    for(int i = 1; i <= q; i++ ){
        int u = 1;
        int v = n;
        long long ans = b[i];
        while(u <= v){

            int mid = (u + v) >> 1;
            if(m[mid].att <= b[i] && m[mid].tim + x[1] - y[i] <= r[i]){
                ans = b[i] + m[mid].dat;
                u = mid + 1;
            }else{
                v = mid - 1;
            }

        }
        cout << ans << ' ';
    }
    cout << '\n';

}

int main(){

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t;
    cin >> t >> t;

    while(t--){

        cin >> n >> q;
        bool flag1 = true;
        bool flag2 = true;
        bool flag3 = true;
        for(int i = 1; i <= n; i++ ){
            cin >> a[i];
            if(a[i] > 30) flag2 = false;
        }
        for(int i = 1; i <= n; i++ ){
            cin >> x[i];
        }
        for(int i = 1; i <= q; i++ ){
            cin >> b[i] >> y[i] >> r[i];
            if(r[i] > 1000) flag1 = false;
            if(y[i] > x[1]) flag3 = false;
        }

        if(flag1) solve1();
        else if(flag2) solve2();
        else if(flag3) solve3();
        else solve2();

    }

    return 0;
}
