#include<bits/stdc++.h>
using namespace std;
const int N = 500001;
int c,t;
int n,q;
long long a[N],x[N],b,y,r;
bool vis[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&q);
        for (int i = 1;i <= n;i++) scanf("%lld",&a[i]);
        for (int i = 1;i <= n;i++) scanf("%lld",&x[i]);
        while (q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            memset(vis,0,sizeof(vis));
            int d = 1;
            bool l,res;
            int now = upper_bound(x+1,x+n+1,y) - x;
            if (now > n || now < 1) {printf("%lld ",b);continue;}
            r -= x[now] - y;
            if (r < 0) {printf("%lld ",b);continue;}
            y = x[now];
            if (b >= a[now]) {b += a[now];vis[now] = 1;l = false;}
            else {d = -1;l = true;}
            while (r >= 0){
                now += d;
                while (vis[now] == 1 && now <= n && now >= 1) now += d;
                if (now > n || now < 1) break;
                r -= abs(x[now] - y);
                y = x[now];
                if (r < 0) break;
                if (b >= a[now]){b += a[now]; vis[now] = 1;res = false;}
                else {d = 0 - d;res = true;}
                if (l && res) break;
                l = res;
            }
            printf("%lld ",b);
        }
        puts("");
    }
    return 0;
}
