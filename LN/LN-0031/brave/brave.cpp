#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int C, T;

const int N = 510000;

int n,q;
ll a[N], x[N];

ll sum[N], ndb[N];
void solve2(){
    scanf("%d%d",&n,&q);
    for(int i = 1; i<=n; ++i){
        scanf("%lld",&a[i]);
    }
    for(int i = 1; i<=n; ++i){
        scanf("%lld",&x[i]);
    }
    sum[0] = 0;
    ndb[0] = 0;
    ll res = 0;
    for(int i = 1; i<=n; ++i){
        ndb[i] = max(ndb[i-1], a[i] - sum[i-1]);
        sum[i] = sum[i-1] + a[i];
    }
    while(q--){
        ll b,y,R;
        scanf("%lld%lld%lld",&b,&y,&R);
        int idx1 = upper_bound(ndb+1,ndb+1+n,y) - ndb - 1;
        int idx2 = upper_bound(x+1,x+1+n,y+R) - x - 1;
        printf("%lld ",b + sum[min(idx1,idx2)]);
    }
    printf("\n");
}

void solve(){
    scanf("%d%d",&n,&q);
    for(int i = 1; i<=n; ++i){
        scanf("%lld",&a[i]);
    }
    for(int i = 1; i<=n; ++i){
        scanf("%lld",&x[i]);
    }
    while(q--){
        ll b,y,R;
        scanf("%lld%lld%lld",&b,&y,&R);
        int d = 1; // 1 向右  0 向左
        int ko = 0; // 连续被击败次数
        int l = n+1, r = -1;// 敌人被击败数组端点
        while(true){
            int idx = 0;
            if(l == n+1 && r == -1){
                idx = lower_bound(x+1,x+1+n,y) - x;
                if(d == 0) idx --;
            }
            else if(d == 1){
                idx = r + 1;
            }
            else{
                idx = l - 1;
            }
            if(idx > n || idx < 1) break;
            ll tm = y - x[idx]; if(tm < 0) tm *= -1;
            R -= tm;
            if(R < 0) break;
            y = x[idx];
            if(b < a[idx]){ // 打不过
                if(d == 0) d = 1;
                else d = 0;
                ko ++;
                if(ko == 2) break;
            }
            else{ // 打得过
                r = max(r,idx);
                l = min(l,idx);
                ko = 0;
                b += a[idx];
            }
        }
        printf("%lld ",b);
    }
    printf("\n");
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    // freopen("brave4.in","r",stdin);
    // freopen("brave4.out","w",stdout);

    scanf("%d%d",&C,&T);
    while(T--){
        if(C <= 15) solve();
        else solve2();
    }
    return 0;
}
