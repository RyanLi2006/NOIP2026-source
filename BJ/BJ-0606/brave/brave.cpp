#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10;
int c,t;
int n,q;
ll a[N],x[N];
int s,e;
ll b,y,r;
int nx(int d) {
    int ret = upper_bound(x+1,x+n+1,d) - x;
    return ret;
}
int lst(int d) {
    int ret = lower_bound(x+1,x+n+1,d) - x - 1;
    return ret;
}
void solve() {
    cin >> n >> q;
    for(int i = 1;i <= n;i ++) {
        cin >> a[i];
    }
    for(int i = 1;i <= n;i ++) {
        cin >> x[i];
    }

    bool f = 0;
    int idx = 0;
    while(q --) {
        s = 0x3f3f3f3f;
        e = -1;
        cin >> b >> y >> r;
        f = 1;
        while(1) {
            //cout << y << " " << f << endl;
            if(f) {
                int j = max(nx(y),e+1);
                if(j > n) break;
                if(x[j] - y > r) break;

                if(a[j] > b) {
                    r -= x[j] - y;
                    y = x[j];
                  //  b -= a[j];
                    f = 0;
                    continue;
                } else {
                    r -= x[j] - y;
                    idx ++;
                    y = x[j];
                    b += a[j];
                    e = j;
                }
            } else {
                int j = min(lst(y),s-1);
                if(j < 1) break;
                if(y - x[j] > r) break;
                if(a[j] > b) {
                    r -= y - x[j];
                    y = x[j];
                 //   b -= a[j];
                    f = 1;
                    continue;
                } else {
                    r -= y - x[j];
                    idx ++;
                    y = x[j];
                    b += a[j];
                    s = j;
                }
            }
        }
        cout << b << " ";
    }
    cout << '\n';
    return;
}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t --) {
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
