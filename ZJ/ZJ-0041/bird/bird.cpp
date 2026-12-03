#include <bits/stdc++.h>
using namespace std;
constexpr unsigned M = 1e9+7;
struct mod {
    unsigned v;
};
inline mod operator + (mod a, mod b){
    a.v += b.v;
    if (a.v >= M)a.v -= M;
    return a;
}
inline mod operator * (mod a, mod b){
    a.v = 1ull * a.v * b.v % M;
    return a;
}
inline mod operator - (mod a, mod b){
    if (a.v < b.v)a.v += M;
    a.v -= b.v;
    return a;
}
inline mod &operator += (mod &a, mod b){
    return a = a + b;
}
int c, t;
int n, a[5010];
mod p;
istream &operator >> (istream &is, mod &p){
    return is >> p.v;
}
ostream &operator << (ostream &os, mod p){
    return os << p.v;
}
namespace S1 {
    mod pw[100];
    inline int Vl(int *a){
        int s = 0;
        for (int i = 1; i <= n; ++i)s = s * (n + 1) + a[i];
        return s;
    }
    inline void unVl(int s, int *a){
        for (int i = n; i; --i)
            a[i] = s % (n + 1), s /= (n + 1);
    }
    bool md[120000];
    void sol1(){
        memset(md, 0, sizeof(md));
        queue<int> Q;
        int s = Vl(a);
        Q.emplace(s);
        md[s] = 1;
        while (!Q.empty()){
            int s = Q.front(); Q.pop();
            unVl(s, a);
            static int b[10];
            auto chk = [&](){
                int s = Vl(b);
                if (!md[s])md[s] = 1, Q.emplace(s);
            };
            for (int x = 1; x <= n; ++x){
                copy_n(a + 1, n, b + 1);
                for (int i = x; i; --i){
                    b[i] = x;
                    chk();
                }
                copy_n(a + 1, n, b + 1);
                for (int i = x; i <= n; ++i){
                    b[i] = x;
                    chk();
                }
            }
        }
        pw[0] = {1};
        for (int i = 1; i <= n * n; ++i)pw[i] = pw[i - 1] * p;
        mod rs = {};
        int t = 1; for (int i = 1; i <= n; ++i)t *= n + 1;
        for (int i = 0; i < t; ++i)if (md[i]){
            unVl(i, a);
            rs += pw[accumulate(a + 1, a + n + 1, 0)];
        }
        cout << rs << "\n";
    }
}
namespace S2 {
    void sol2(){

        ;
    }
}
void work(){
    cin >> n >> p;
    for (int i = 1; i <= n; ++i)cin >> a[i];
    if (n <= 6)return S1::sol1(); // 1,2 sam1,2        8pts
    return S2::sol2();
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--)work();
    return 0;
}
/*
g++ bird.cpp -o bird -std=c++14 -O2 -pedantic
time ./bird <bird1.in >bird.out
diff bird.out bird1.ans -w
time ./bird <bird2.in >bird.out
diff bird.out bird2.ans -w

*/