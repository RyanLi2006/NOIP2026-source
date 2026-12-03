#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, t;
const int N = 5e5 + 5;
int n, q;
ll a[N], x[N]; // baozheng x sorted is good
int pre[N], nxt[N];

/*
15______9_4___15__200__7
qiu heshi zhuanxiang:
gong presum
S: 15 24 28 43  243 250
a: 9  4  15 200 7
zhao diyige S<a de weizhi

suanle baoli moni ba
guji na bu xia T2 le

buguoyicuhua taobuguosijinianya

wo yinggai zai changshu youhua yixia, wanyi data very water ne
*/

#ifdef __linux__
#define gc() getchar_unlocked()
#else
#define gc() _getchar_nolocked()
#endif // __linux__
template<class T> inline void read(T &x){
    x = 0;
    int ch = gc(); bool f = 0;
    while(!isdigit(ch)) f |= (ch == '-'), ch = gc();
    while(isdigit(ch)) x = (x << 3) + (x << 1) - '0' + ch, ch = gc();
    if(f) x = -x;
}
#undef gc

int main(){
    // quxiao zhushi!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    read(c); read(t);
    while(t--){
        read(n); read(q);
        for(int i = 1; i <= n; i++) read(a[i]);
        for(int i = 1; i <= n; i++) read(x[i]);
        while(q--){
            ll b, y, r;
            read(b); read(y); read(r);
            for(int i = 1; i <= n; i++) pre[i] = i - 1, nxt[i] = i + 1;
            int id = upper_bound(x + 1, x + n + 1, y) - x;
            ll now_t = x[id] - y;
            bool d = 1; int lst_zhuan[2] = {-1, -1};
            while(1){
                if(now_t > r) break;
                if(id > n || id <= 0) break;
                if(b >= a[id]){
                    b += a[id];
                    nxt[pre[id]] = nxt[id], pre[nxt[id]] = pre[id];
                }
                else{
                    if(id == lst_zhuan[d]) break;
                    lst_zhuan[d] = id;
                    d = !d;
                }
                int go = (d ? nxt[id] : pre[id]);
                now_t += (d ? x[go] - x[id] : x[id] - x[go]);
                id = go;
            }
            printf("%lld ", b);
        }
        puts("");
    }

    cout << flush;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
