#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c, T, n, q;
ll h[500005], d[500005], bj, yj, rj;
int bir(ll id){
    int l = 0, r = n + 1;
    while(l < r - 1){
        int tmp = (l + r) / 2;
        if  (d[tmp] > id){
            r = tmp;
        }else {
            l = tmp;
        }
    }
    return l;
}
ll dfs(int L, int R, int P, ll b, ll r,bool f){
    if  ((P >= n && f) || (P <= 1 && !f))   return b;
    if  ((R > n && f) || (L < 1 && !f)) return b;
    if(b < h[L] && b < h[R])  return b;
    if(f){
        if(d[R] - d[P] > r){
            return b;
        }else{
            if  (b < h[R]){
                return dfs(L, R, R, b, r - (d[R] - d[P]), 0);
            }else{
                return dfs(L, R + 1, R, b + h[R], r - (d[R] - d[P]), 1);
            }
        }
    }else{
        if(d[P] - d[L] > r){
            return b;
        }else{
            if  (b < h[L]){
                return dfs(L, R, L, b, r - (d[P] - d[L]), 1);
            }else{
                return dfs(L - 1, R, L, b + h[L], r - (d[P] - d[L]), 0);
            }
        }
    }
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while(T --){
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i ++)   scanf("%lld", &h[i]);
        for (int i = 1; i <= n; i ++)   scanf("%lld", &d[i]);
        while(q --){
            scanf("%lld%lld%lld", &bj, &yj, &rj);
            int idx = bir(yj);
            if  (idx >= n){
                printf("%lld ", bj);
            }else{
                if  (d[idx + 1] - yj <= rj){
                    if  (h[idx + 1] > bj){
                        printf("%lld ", dfs(idx, idx + 1, idx + 1, bj, rj - (d[idx + 1] - yj), 0));
                    }else{
                        printf("%lld ", dfs(idx, idx + 2, idx + 1, bj + h[idx + 1], rj - (d[idx + 1] - yj), 1));
                    }
                }else{
                    printf("%lld ", bj);
                }
            }
        }
        printf("\n");
    }
	return 0;
}
/*
哦耶莉莉最可爱
加强直女队员
*/
