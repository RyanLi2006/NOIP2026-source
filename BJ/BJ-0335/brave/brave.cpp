#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
#define int long long
int a[500010], x[500010];
bool df[500010], bwd;

inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while (!isdigit(ch)){
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdigit(ch)){
        x = x*10+(ch-'0');
        ch = getchar();
    }
    return x*f;
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c = read(), t = read();
    while (t--){
        int n = read(), q = read();
        for (int i = 1; i <= n; i++){
            a[i] = read();
        }
        for (int i = 1; i <= n; i++){
            x[i] = read();
        }
        for (int i = 1; i <= q; i++){
            int b = read(), y = read(), r = read();
            bwd = 0;
            memset(df, 0, sizeof(df));

                if (y > x[n] || y < x[1] && b < a[1]){
                    cout << b << " ";
                    continue;
                }
                int s = upper_bound(x+1, x+n+1, y)-x, ny;
                if (y+r < x[s]){
                    cout << b << " ";
                    continue;
                }else{
                    if (b >= a[s]){
                        r -= x[s]-y;
                        b += a[s];
                        ny = s;
                        df[s] = 1;
                    }else{
                        bwd = true;
                        if (2*x[s]-x[s-1]-y > r){
                            cout << b << " ";
                            continue;
                        }else{
                            r -= 2*x[s]-x[s-1]-y;
                            b += a[s-1];
                            ny = s-1;
                            df[s-1] = 1;
                        }
                    }
                }
                int nxt = ny+(bwd ? -1 : 1);
                if (nxt > n || nxt < 1){
                    cout << b << " ";
                    continue;
                }
                while (r >= abs(x[ny] - x[nxt])){
                    if (a[nxt] > b) bwd = !bwd, r -= abs(x[ny] - x[nxt]), ny = nxt;
                    else b += a[nxt], r -= abs(x[ny] - x[nxt]), df[ny] = 1, ny = nxt;
                    while (df[ny+(bwd ? -1 : 1)]) ny = ny+(bwd ? -1 : 1);
                    nxt = ny+(bwd ? -1 : 1);
                    if (nxt > n || nxt < 1){
                        break;
                    }
                }
                cout << b << " ";
                continue;

        }
        cout << endl;
    }
    fclose(stdin);
    fclose(stdout);
}

