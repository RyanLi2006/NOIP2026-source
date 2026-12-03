#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 5e5 + 5;
int C,T;
int n,Q,a[N],x[N];
pair<int,int> p[N];
int st[N];

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){

        scanf("%d%d",&n,&Q);
        for(int i = 1;i <= n;i++) scanf("%d",&a[i]);
        for(int i = 1;i <= n;i++) scanf("%d",&x[i]);
        for(int i = 1;i <= n;i++){
            p[i] = {x[i],a[i]};
            st[i] = 0;
        }
        sort(p + 1,p + n + 1);

        //if()
        //for(int i = 1;i <= n;i++) mp[x[i]] = i;

        for(int q = 1;q <= Q;q++){
            int cnt = 0;
            int y;
            LL b,r;
            scanf("%lld%d%lld",&b,&y,&r);
            if(y >= p[n].first){
                printf("%lld ",b);
                continue;
            }

            int L = 1,R = n;
            while(L < R){
                int mid = (L + R) / 2;
                if(p[mid].first > y) R = mid;
                else L = mid + 1;
            }

            int pos = L;
            if(x[pos] - y <= r){
                r -= (x[pos] - y);
                y = x[pos];
            }
            else{
                printf("%lld ",b);
                continue;
            }
            int f;
            if(a[pos] > b){
                f = -1;
                cnt++;
            }
            else{
                b += a[pos];
                f = 1;
                st[pos] = q;
            }

            while(r > 0){
                if((pos == n && f == 1) || (pos == 1 && f == -1)) break;
                int delta_r = abs(x[pos] - x[pos + f]);
                if(delta_r > r) break;
                r -= delta_r;
                pos += f;
                if(a[pos] > b){
                    f = -f;
                    cnt++;
                    if(cnt == 2) break;
                    if(a[pos + f] > b) break;
                }
                else if(st[pos] < q){
                     b += a[pos];
                     st[pos] = q;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }

    return 0;
}
