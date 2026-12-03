#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#include <queue>
#include <cmath>
using namespace std;
const int N = 5e5 + 5;
int c, t;
int n, q, a[N], x[N], b, y, r, lm, rm, cnt;
bool vis[N];
void fun(int pos, int d){
    //cout << "fun";
    while(vis[pos] && r > 0 && pos >= 1 && pos <= n){
            pos += d;
            //cout << pos << endl;
            r -= abs(x[pos] - x[pos - d]);
    }
    while(a[pos] <= b && pos >= 1 && pos <= n && r >= 0){
        b += a[pos];
        pos += d;
        vis[pos] = true;
        cnt++;
        //printf("r -= %d\n", abs(x[pos] - x[pos - d]));
        r -= abs(x[pos] - x[pos - d]);
    }
    if(r <= 0)return;
    if(d == 1)rm = a[pos];
    else lm = a[pos];
    if(cnt >= n)return;
    if(lm > b && rm > b)return;
    fun(pos, -d);
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i++)scanf("%d", &a[i]);
        for(int i = 1; i <= n; i++)scanf("%d", &x[i]);
        while(q--){
            scanf("%d%d%d", &b, &y, &r);
            int pos = upper_bound(x + 1, x + n + 1, y) - x;
            //printf("pos %d  y %d  x[pos] %d\n", pos, y, x[pos]);
            if(x[pos] != y)
                r -= x[pos] - y;
            //printf("r to be %d\n", r);
            memset(vis, 0, sizeof(vis));
            fun(pos, 1);
            printf("%d \n", b);
        }
        printf("\n");
    }
    return 0;
}
