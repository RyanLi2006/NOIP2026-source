#include <iostream>

using namespace std;
int a[200010], b[200010];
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
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c = read(), t = read();
    while (t--){
        int n = read(), q = read();
        for (int i = 1; i <= n; i++){
            a[i] = read();
            b[i] = read();
        }
        for (int i = 1; i < n; i++){
            int u = read(), v = read();
        }
        for (int i = 1; i <= q; i++){
            int w = read(), r = read();
        }
    }
    fclose(stdin);
    fclose(stdout);
}
