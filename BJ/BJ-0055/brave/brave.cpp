#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 500005
int n,Q;
int a[MAXN],x[MAXN];
int sum[MAXN];
int num1[MAXN],num2[MAXN];
int st1[MAXN][20],st2[MAXN][20];
int log22[MAXN];
int read(){
    int c = 0,f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        c = (c << 3) + (c << 1) + (ch ^ 48);
        ch = getchar();
    }
    return c * f;
}
void print(int x){
    if(x < 0){putchar('-'); x = -x;}
    if(x >= 10) print(x / 10);;
        
    putchar(x % 10 + '0');
}
void init(){
    for(int i = 1; i <= n;i++) st1[i][0] = num1[i],st2[i][0] = num2[i];
    for(int j = 1; j <= 18; j++){
        for(int i = 1; i + (1 << j) - 1 <= n; i++){
            st1[i][j] = max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
        }
        for(int i = (1 << j); i <= n; i++){
            st2[i][j] = max(st2[i][j-1],st2[i - (1 << (j-1))][j-1]);
        }
    }
}
int expandr(int l,int r,int b){
    if(r > n) return n;
    int tmp = log22[(n-r)+1];
    while(tmp >= 0 && st1[r][tmp] > b - sum[l-1]) tmp--;
    if(tmp == -1) return r;
    else return expandr(l,r + (1 << tmp),b);
}
int expandl(int l,int r,int b){
    if(l < 1) return 1;
    int tmp = log22[l];
    while(tmp >= 0 && st2[l][tmp] > b + sum[r]) tmp--;
    if(tmp == -1) return l;
    else return expandl(l - (1 << tmp),r,b);
}
void solve()
{
    n = read(),Q = read();
    for(int i = 1; i <= n; i++) a[i] = read();
    for(int i = 1; i <= n; i++) x[i] = read();
    for(int i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i];
    for(int i = 1; i <= n; i++) num1[i] = a[i+1] - sum[i];
    for(int i = 1; i <= n; i++) num2[i] = a[i-1] + sum[i-1];
    init();
    for(int i = 1; i <= Q; i++){
        int b,y,t; b = read(),y = read(),t = read();
        int st = lower_bound(x+1,x+n+1,y) - x;
        //cerr << st << " ";
        if(st == n+1){print(b); printf(" "); continue;}
        t = t - (x[st] - y);
        if(t < 0){print(b); printf(" "); continue;}
        int cur = 0,l,r;
        if(b >= a[st]){
            l = r = st;
            if(st == n) {print(b + a[n]); printf(" "); continue;}
        }else{
            t = t - (x[st] - x[st-1]);
            if(t < 0){print(b); printf(" "); continue;}
            if(st == 1){print(b); printf(" "); continue;}
            else if(b >= a[st-1]){
                cur = 1,l = r = st-1;
                if(st == 2){print(b + a[1]); printf(" "); continue;}
            }
            else {print(b); printf(" "); continue;}
        }
        //cerr << cur << " " << l << " " << r << endl;
        int no = 0;
        while(t >= 0){
            //cerr << ":";
            if(cur == 0){
                int exr = expandr(l,r,b);
                //cerr << exr << " ";
                if(exr == r) no++;
                else no = 0;
                if(no >= 2) break;
                if(exr == r){
                    cur = 1;
                    if(2*x[r+1] - x[r] - x[l] <= t) {t -= (2*x[r+1] - x[r] - x[l]); continue;}
                    else break;
                }
                if(x[exr] - x[r] <= t){
                    if(exr == n){r = n; break;}
                    t -= (x[exr+1] - x[r]);
                    r = exr;
                    cur = 1;
                    if(x[r+1] - x[l] <= t) {t -= (x[r+1] - x[l]); continue;}
                    else break;
                }else{
                    int lst = upper_bound(x+1,x+n+1,x[r]+t) - x - 1;
                    r = lst;
                    break;
                }
            }else{
                int exl = expandl(l,r,b);
                //cerr << exl << " ";
                if(exl == l) no++;
                else no = 0;
                if(no >= 2) break;
                if(exl == l){
                    cur = 0;
                    if(x[r] + x[l] - 2 * x[l-1] <= t) {t += (2*x[l-1] - x[r] - x[l]); continue;}
                    else break;
                }
                if(x[l] - x[exl] <= t){
                    if(exl == 1){l = 1; break;}
                    t -= (x[l] - x[exl-1]);
                    l = exl;
                    cur = 0;
                    if(x[r] - x[l-1] <= t) {t -= (x[r] - x[l-1]); continue;}
                    else break;
                }else{
                    int lst = lower_bound(x+1,x+n+1,x[l]-t) - x;
                    l = lst;
                    break;
                }
            }
        }
        print(b + sum[r] - sum[l-1]); printf(" ");
    }
    printf("\n");
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    log22[1] = 0;
    for(int i = 2; i <= MAXN - 5; i++) log22[i] = log22[i/2] + 1;
    long long c,T;  c = read(),T = read();
    while(T--) solve();
    return 0;
}