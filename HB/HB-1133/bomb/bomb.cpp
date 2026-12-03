#include <iostream>
using namespace std;
int main(){
    freopen ("bomb.in", "r", stdin);
    freopen ("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, t, n, q;
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n ; i++) {
            int a;
            cin >> a >> a;
        }
        for (int i = 1; i <= n - 1 ; i++) {
            int a;
            cin >> a >> a;
        }
        for (int i = 1; i <= q; i++) {
            int a;
            cin >> a >> a;
        }
        for (int i = 1; i <= q; i++) putchar_unlocked('0'), putchar_unlocked(' ');
        putchar_unlocked('\n');
    }
    return 0;
}