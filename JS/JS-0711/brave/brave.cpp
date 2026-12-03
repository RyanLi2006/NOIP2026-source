#include<iostream>

using namespace std;

bool turn;
int c, t, n, q, a[500100], x[500100], y, undo_step;
long long r, b, s[500100], mxr[500100];

int main(){
    freopen("brave.in", "r", stdin);
    //freopen("brave7.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    for(int i = 1;i <= t;i++){
        scanf("%d%d", &n, &q);
        for(int j = 1;j <= n;j++){
            scanf("%d", a+j);
            s[j] = s[j-1] + a[j];
            mxr[j] = max(mxr[j-1], a[j] - s[j - 1]);
        }
        for(int j = 1;j <= n;j++){
            scanf("%d", x+j);
        }
        for(int j = 1;j <= q;j++){
            scanf("%lld%d%lld", &b, &y, &r);
            int xl = 0, xr = n+1;
            while(xl+1 < xr){
                int mid = xl + xr >> 1;
                if(x[mid] > y) xr = mid;
                else xl = mid;
            }
            if(xr == n+1){
                printf("%lld ", b);
                continue;
            }
            if(xr == 1){
                xl = 0, xr = n+1;
                while(xl + 1 < xr){
                    int mid = xl + xr >> 1;
                    if(mxr[mid] > b || x[mid] - y > r) xr = mid;
                    else xl = mid;
                }
                printf("%lld", b + s[xl]);
                continue;
            }
            turn = 0;
            undo_step = 0;
            while(undo_step < 2 && (turn != 0 || xr < n + 1) && (turn == 0 || xl > 0)){
                if(turn){
                    r -= y - x[xl];
                    y = x[xl];
                    if(r < 0) break;
                    if(a[xl] > b){
                        undo_step++;
                        turn = 0;
                    }else{
                        undo_step = 0;
                        b += a[xl];
                        xl--;
                    }
                }else{
                    r -= x[xr] - y;
                    y = x[xr];
                    if(r < 0) break;
                    if(a[xr] > b){
                        undo_step++;
                        turn = 1;
                    }else{
                        undo_step = 0;
                        b += a[xr];
                        xr++;
                    }
                }
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
}
