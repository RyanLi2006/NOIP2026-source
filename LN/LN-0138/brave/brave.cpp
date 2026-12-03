#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6e5 + 5;
int c, t, n, q, a[N], x[N], p[N][2];
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    int tot = 0;
    while(t--){
        ++tot;
        scanf("%lld%lld", &n, &q);
        //if(tot == 25) printf("%d %d\n", n, q);
        //cout<<q<<":"<<endl;
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
        a[0] = a[n+1] = x[0] = x[n+1] = 0;
        /*if(tot == 25){
            for(int i = 1; i <= n; i++) printf("%lld ", a[i]);
            printf("\n");
            for(int i = 1; i <= n; i++) printf("%lld ", x[i]);
            printf("\n");
        }*/
        while(q--){
            int b, y, r, nw = 0;
            scanf("%lld%lld%lld", &b, &y, &r);
            //if(tot == 25) printf("%lld %lld %lld\n", b, y, r);
            for(int i = 1; i <= n; i++){
                p[i][0] = i-1;
                p[i][1] = i+1;
                if(x[i] >= y && !nw) nw = i;
            }
            if(!nw || r < x[nw]-y){
                printf("%lld ", b);
                continue;
            }
            //cerr<<nw<<endl;
            int dir = 1, num = n, cnt = 0;
            r -= x[nw]-y;
            if(a[nw] <= b){
                b += a[nw];
                p[p[nw][1]][0] = p[nw][0];
                p[p[nw][0]][1] = p[nw][1];
                num--;
                cnt = 0;
            }else dir ^= 1, ++cnt;
            while(1 <= nw && nw <= n && r){
                int nt = p[nw][dir];
                if(abs(x[nw] - x[nt]) > r) break;
                r -= abs(x[nw]-x[nt]);
                if(a[nt] <= b){
                    b += a[nt];
                    p[p[nt][1]][0] = p[nt][0];
                    p[p[nt][0]][1] = p[nt][1];
                    num--;
                    cnt = 0;
                }else dir ^= 1, ++cnt;
                if(cnt >= 2) break;
                nw = nt;
                if(!num) break;
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
return 0;
}
