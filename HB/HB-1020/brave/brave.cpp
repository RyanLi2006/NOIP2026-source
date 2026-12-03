#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using ll = long long;
using namespace std;
constexpr int N = 5e5+10;
struct monster{
    int a, x;
    bool operator<(const monster &wa)const{
        return x<wa.x;
    }
    bool operator<=(const monster &wa)const{
        return x<=wa.x;
    }
    bool operator>(const monster &wa)const{
        return x>wa.x;
    }
    bool operator>=(const monster &wa)const{
        return x>=wa.x;
    }
    bool operator==(const monster &wa)const{
        return x==wa.x;
    }
}a[N];
struct query{
    int b, y;
    ll r;
}qy[N];

ll ti[N], val[N], ar[N];

void solve(int c){
    int n, q;
    scanf("%d%d", &n, &q);
    for(int i = 1; i <= n; ++i) scanf("%d", &a[i].a);
    for(int i = 1; i <= n; ++i) scanf("%d", &a[i].x);
    for(int i = 1; i <= q; ++i){
        int b, y;ll r;
        scanf("%d%d%lld", &b, &y, &r);
        qy[i] = (query){b, y, r};
    }
    if(c <= 14 || c >= 18){
        for(int k = 1; k <= q; ++k){
            int x = lower_bound(a+1, a+n+1, (monster){0, qy[k].y})-a;
            ll tim = 0, nowb = qy[k].b, nowy = qy[k].y;
            int i = x, j = x-1;
            bool turn = true;
            int cnt = 0;
            if(i == 1){
                while(true){
                    if(i > n) break;
                    if(nowb >= a[i].a){
                        tim += abs(a[i].x-nowy);
                        if(tim > qy[k].r) break;
                        nowb += a[i].a;
                        nowy = a[i].x;
                        i += 1;
                    }else break;
                }
                printf("%lld ", nowb);
                continue;
            }
            while(true){
                if(i > n || j < 1) break;
                if(cnt >= 2) break;
                if(tim >= qy[k].r) break;
                if(turn){
                    if(i > n) break;
                    int ct = 0;
                    while(true){
                        if(i > n) break;
                        tim += abs(a[i].x-nowy);
                        nowy = a[i].x;
                        //i += 1;
                        if(nowb >= a[i].a){
                            if(tim > qy[k].r) break;
                            ct++;
                            nowb += a[i].a;
                            i += 1;
                        }else break;
                    }
                    if(!ct) cnt++;
                    else cnt = 0;
                }else{
                    if(j < 1) break;
                    int ct = 0;
                    while(true){
                        if(j < 1) break;
                        tim += abs(a[j].x-nowy);
                        nowy = a[j].x;
                        //j -= 1;
                        if(nowb >= a[j].a){
                            if(tim > qy[k].r) break;
                            ct++;
                            nowb += a[j].a;
                            j -= 1;
                        }else break;
                    }
                    if(!ct) cnt++;
                    else cnt = 0;
                }
                turn ^= 1;
            }
            printf("%lld ", nowb);
        }
        printf("\n");
        return;
    }else if(c >= 15 && c <= 17){
        ar[0] = -2e9;
        for(int i = 1; i <= n; ++i){
            ti[i] = a[i].x-a[1].x;
            val[i] = val[i-1]+a[i].a;
            ar[i] = max(ar[i-1], a[i].a-val[i-1]);
        }
        for(int k = 1; k <= q; ++k){
            ll tim = qy[k].r-(a[1].x-qy[k].y);
            ll nowb = qy[k].b;
            if(nowb < a[1].a){
                printf("%lld ", nowb);
                continue;
            }
            int l = 1, r = n;
            while(l < r){
                int mid = (l+r+1)>>1;
                if(nowb >= ar[mid] && tim >= ti[mid]) l = mid;
                else r = mid-1;
            }
            printf("%lld ", nowb+val[l]);
        }
        printf("\n");
    }
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, _;
    scanf("%d%d", &c, &_);
    while(_--) solve(c);
    return 0;
}
