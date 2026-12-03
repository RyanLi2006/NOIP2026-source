#include <iostream>

using namespace std;
#define MOD 1000000007
int a[5010];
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
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c = read(), t = read();
    while (t--){
        int n = read(), p = read();
        for (int i = 1; i <= n; i++){
            a[i] = read();
        }
    }
    fclose(stdin);
    fclose(stdout);
}
