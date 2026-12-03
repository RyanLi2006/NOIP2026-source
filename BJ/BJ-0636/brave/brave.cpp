#include <bits/stdc++.h>
using namespace std;
int c, t;
long long n, q, a[500005], x[500005], vis[500005];
long long b, y, r, lef, rig, turn;
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--){
        scanf("%lld %lld", &n, &q);
        for(int i = 1;i <= n;i++){
            scanf("%lld", &a[i]);
        }
        for(int i = 1;i <= n;i++){
            scanf("%lld", &x[i]);
        }
        while(q--){
            for(int i = 1;i <= n;i++) vis[i] = 0;
            scanf("%lld %lld %lld", &b, &y, &r);
            long long l = 1, r1 = n, cnt = 0;
            while(l <= r1){
                long long mid = (l + r1) / 2;
                if(x[mid] < y) l = mid+1, cnt = mid;
                else r1 = mid-1;
            }
            lef = cnt;
            rig = cnt+1;
            turn = 1;
            while(true){
                if(rig == n+1 && turn == 1) break;
                if(lef == 0 && turn == 0) break;
                if(turn == 1){
                    if(b >= a[rig]){
                        if(r - x[rig] + y < 0) break;
                        r = r - x[rig] + y;
                        b += a[rig];
                        y = x[rig];
                        rig++;
                    }
                    else{
                        if(vis[rig] == 1) break;
                        if(r - x[rig] + y - x[rig] + y < 0) break;
                        r = r - x[rig] + y - x[rig] + y;
                        turn = 0;
                        vis[rig]++;
                    }
                }
                else{
                    if(b >= a[lef]){
                        if(r + x[lef] - y < 0) break;
                        r = r + x[lef] - y;
                        b += a[lef];
                        y = x[lef];
                        lef--;
                    }
                    else{
                        if(vis[lef] == 1) break;
                        if(r + x[lef] - y + x[lef] - y < 0) break;
                        r = r + x[lef] - y + x[lef] - y;
                        turn = 1;
                        vis[lef]++;
                    }
                }
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}
