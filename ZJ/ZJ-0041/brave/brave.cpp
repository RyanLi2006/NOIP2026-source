#include <bits/stdc++.h>
using namespace std;
int c, t;
int n, q;
int a[500010], x[500010];
namespace S1 {

    void sol1(){
        while (q--){
            int y; long long b, r;
            cin >> b >> y >> r;
            int p = lower_bound(x + 1, x + n + 1, y) - x;
            if (p > n){
                cout << b << " ";
                continue;
            }
            r -= x[p] - y;
            if (r < 0){
                cout << b << " ";
                continue;
            }
            int L = p - 1, R = p;
            while (1){
                while (a[R] <= b){
                    b += a[R];
                    ++R;
                    if (R > n)goto Ed;
                    r -= x[R] - x[R - 1];
                    if (r < 0)goto Ed;
                }
                if (L < 1)goto Ed;
                r -= x[R] - x[L];
                if (r < 0)goto Ed;
                while (a[L] <= b){
                    b += a[L];
                    --L;
                    if (L < 1)goto Ed;
                    r -= x[L + 1] - x[L];
                    if (r < 0)goto Ed;
                }
                if (R > n)goto Ed;
                r -= x[R] - x[L];
                if (r < 0)goto Ed;
                if (L >= 1 && R <= n && a[R] > b && a[L] > b)goto Ed;
                // clog << L << "," << R << ":" << r << ":" << b << endl;
            }
            Ed: cout << b << " ";
        }
        cout << "\n";
    }
}
namespace S2 {
    int lgep[500010][32];
    int fgep[500010][32];
    long long sa[500010];
    long long S(int l, int r){
        return sa[r] - sa[l - 1];
    }
    int lg(long long x){
        int t = __lg(x);
        return min(t, 31);
    }
    void sol2(){
        {
            static int p[32];
            fill_n(p, 32, 0);
            for (int i = 1; i <= n; ++i){
                for (int j = 0; 1 << j <= a[i]; ++j)
                    p[j] = i;
                copy_n(p, 32, lgep[i]);
            }
        }
        {
            static int p[32];
            fill_n(p, 32, n + 1);
            for (int i = n; i; --i){
                for (int j = 0; 1 << j <= a[i]; ++j)
                    p[j] = i;
                copy_n(p, 32, fgep[i]);
            }
        }
        for (int i = 1; i <= n; ++i)sa[i] = sa[i - 1] + a[i];
        while (q--){
            int y; long long b, r;
            cin >> b >> y >> r;
            int p = lower_bound(x + 1, x + n + 1, y) - x;
            if (p > n){
                cout << b << " ";
                continue;
            }
            r -= x[p] - y;
            if (r < 0){
                cout << b << " ";
                continue;
            }
            int L = p - 1, R = p;
            while (1){
                assert(R <= n);
                while (a[R] <= b){
                    int p = fgep[R][lg(b)];
                    if (p > n)--p;
                    assert(p >= R);
                    if (x[p] - x[R] > r){
                        p = upper_bound(x + R, x + p, x[R] + r) - x - 1;
                        assert(p >= R);
                    }
                    if (p == R)++p;
                    b += S(R, p - 1);
                    if (p > n)goto Ed;
                    r -= x[p] - x[R];
                    assert(p > R);
                    R = p;
                    if (r < 0)goto Ed;
                }
                if (L < 1)goto Ed;
                r -= x[R] - x[L];
                if (r < 0)goto Ed;
                while (a[L] <= b){
                    int p = lgep[L][lg(b)];
                    if (p < 1)++p;
                    if (x[L] - x[p] > r){
                        p = lower_bound(x + p + 1, x + L + 1, x[L] - r) - x;
                        assert(p <= L);
                    }
                    if (p == L)--p;
                    b += S(p + 1, L);
                    if (p < 1)goto Ed;
                    r -= x[L] - x[p];
                    assert(p < L);
                    L = p;
                    if (r < 0)goto Ed;
                }
                if (R > n)goto Ed;
                r -= x[R] - x[L];
                if (r < 0)goto Ed;
                assert(L >= 1 && R <= n);
                if (a[R] > b && a[L] > b)goto Ed;
                // clog << L << "," << R << ":" << r << ":" << b << endl;
            }
            Ed: cout << b << " ";
        }
        cout << "\n";
    }
}
int N, Q;
void work(){
    assert(cin);
    cin >> n >> q;
    for (int i = 1; i <= n; ++i)cin >> a[i];
    for (int i = 1; i <= n; ++i)cin >> x[i];
    // if (!is_sorted(x + 1, x + n + 1)){
    // clog << n << " " << q << endl;
    //     for (int i = 1; i <= n; ++i)clog << x[i] << " "; clog << endl;
    // }
    assert(is_sorted(x + 1, x + n + 1));
    N += n, Q += q;
    if ((n <= 2000 && q <= 2000 && N <= 1e4 && Q <= 1e4) || (n <= 6 && q <= 6))return S1::sol1(); // 1~9  sam1~5
    return S2::sol2();
    // while (q--){
    //     int y; long long b, r;
    //     cin >> b >> y >> r;
    // }
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--)work();
    return 0;
}
/*
g++ brave.cpp -o brave -std=c++14 -O2 -pedantic
time ./brave <brave1.in >brave.out
diff brave.out brave1.ans -w
time ./brave <brave2.in >brave.out
diff brave.out brave2.ans -w
time ./brave <brave3.in >brave.out
diff brave.out brave3.ans -w
time ./brave <brave4.in >brave.out
diff brave.out brave4.ans -w
time ./brave <brave5.in >brave.out
diff brave.out brave5.ans -w

time ./brave <brave6.in >brave.out
diff brave.out brave6.ans -w
time ./brave <brave7.in >brave.out
diff brave.out brave7.ans -w
time ./brave <brave8.in >brave.out
diff brave.out brave8.ans -w
time ./brave <brave9.in >brave.out
diff brave.out brave9.ans -w
time ./brave <brave10.in >brave.out
diff brave.out brave10.ans -w

time ./brave <.in >.out
*/