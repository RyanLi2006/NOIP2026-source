//bird
#include <bits/stdc++.h>
using namespace std;

int c, t;
const int N = 5010;
typedef long long ll;
int n, p;
const ll P = 1e9 + 7;
int a[N];
ll f[N];
ll pw[N*N];
ll pri[N], sm[N];
ll le[N], ri[N], al[N];

ll smm(int l, int r){
    return (sm[r] - sm[l-1] + P) % P;
}

void init(){
    pw[0] = sm[0] = 1;
    for(int i = 1; i <= n * n; ++ i){
        pw[i] = pw[i-1] * p % P;
        sm[i] = (sm[i-1] + pw[i]) % P;
    }
    al[1] = p;
    for(int i = 2; i <= n; ++ i){
        le[i] = pri[i-1] * pw[i] % P;
        ri[i] = pri[i-1] * pw[i-1] % P * pw[1] % P;
    }
}
ll solve(){
    memset(f, 0, sizeof(f));
    f[0] = 1;
    for(int i = 1; i <= n; ++ i){
        if(a[i] == 0 || a[i] > i){
            for(int j = 0; j < i; ++ j){
                if(a[j] == 0 || a[j] < j || a[j] >= i){
                    ll F = pri[i-j-1] * pw[(i-j-1)*j] % P;
                    f[i] = (f[i] + f[j] * F) % P;
                }
            }
        } else {
            for(int j = a[i]; j < i; ++ j){
                if(a[j] == 0 || a[j] < j || a[j] >= i){
                    ll F = pri[i-j-1] * pw[(i-j-1)*j] % P;
                    f[i] = (f[i] + f[j] * F) % P;
                }
            }
        }
    }
    for(int i = 0; i <= n; ++ i){
        if(a[i] == 0 || a[i] < i){
            ll F = pri[n-i] * pw[(n-i)*i] % P;
            f[n+1] = (f[n+1] + f[i] * F) % P;
        printf("cakc %d %lld %lld\n", i, f[i], f[i] * F);
        }
    }
    return f[n+1];
}

int main(){
    scanf("%d%d", &c, &t);
    while(t --){
        scanf("%d%d", &n, &p);
        for(int i = 1; i <= n; ++ i){
            scanf("%d", &a[i]);
        }
        init();
        printf("%lld\n", solve());
    }
    return 0;
}

/*

//bird
#include <bits/stdc++.h>
using namespace std;

int c, t;
const int N = 5010;
typedef long long ll;
int n, p;
const ll P = 1e9 + 7;
int a[N];
ll f[N];
ll pri[N], pw[N*N], rr[N];
ll cl[N][N];

void init(){
    memset(pri, 0, sizeof(pri));
    memset(cl, 0, sizeof(cl));
    pw[0] = 1;
    for(int i = 1; i <= n * n; ++ i){
        pw[i] = pw[i-1] * p % P;
    }
    //pri[i] : 1-i full covered
    pri[0] = 1;
    cl[0][0] = 1;
    rr[0] = 0;
    for(int i = 1; i <= n; ++ i){
        for(int j = 0; j <= i; ++ j){
            if(j){//type 4
                cl[i][j] = (cl[i][j] + cl[i-1][j-1]) % P;
                printf("type4 %d %d [%lld]\n", i, j, cl[i-1][j-1]);
            }
            cl[i][j] = (cl[i][j] + cl[i-1][j] * pw[i]) % P;//type 2
            printf("type2 %d %d [%lld]\n", i, j, cl[i-1][j] * pw[i]%P);
            for(int k = 1; k < i; ++ k){
                if(j < k){//type 1
                    cl[i][j] = (cl[i][j] + cl[k-1][j] * pw[k] % P * pri[i-k] % P * pw[(i-k)*(k-1)]) % P;
                    printf("type1 %d %d %d [%lld]\n", i, j, k, cl[k-1][j] * pw[k+k] % P * pri[i-k] % P * pw[(i-k)*(k-1)]);
                }
                if(j + k <= i - 1){
                    cl[i][j] = (cl[i][j] + cl[i-1][j+k] * pw[i*(k+1)]) % P;//type 3
                    cl[i][j+1] = (cl[i][j+1] + cl[i-1][j+k] * pw[i*k]) % P;//type 5
                    printf("type3 %d %d %d [%lld]\n", i, j, k, cl[i-1][j+k] * pw[i*(k+1)]);
                    printf("type5 %d %d %d [%lld]\n", i, j+1, k, cl[i-1][j+k] * pw[i*(k)]);
                }
            }
        }
        pri[i] = cl[i][0];
        printf("pri %lld\n", pri[i]);
        puts("cl-------");
        for(int j = 0; j <= i; ++ j){
            printf("%lld ", cl[i][j]);
        }
        puts("");
    }
}
ll solve(){
    memset(f, 0, sizeof(f));
    f[0] = 1;
    for(int i = 1; i <= n; ++ i){
        if(a[i] == 0 || a[i] > i){
            for(int j = 0; j < i; ++ j){
                if(a[j] == 0 || a[j] < j || a[j] >= i){
                    ll F = pri[i-j-1] * pw[(i-j-1)*j] % P;
                    f[i] = (f[i] + f[j] * F) % P;
                }
            }
        } else {
            for(int j = a[i]; j < i; ++ j){
                if(a[j] == 0 || a[j] < j || a[j] >= i){
                    ll F = pri[i-j-1] * pw[(i-j-1)*j] % P;
                    f[i] = (f[i] + f[j] * F) % P;
                }
            }
        }
    }
    for(int i = 0; i <= n; ++ i){
        if(a[i] == 0 || a[i] < i){
            ll F = pri[n-i] * pw[(n-i)*i] % P;
            f[n+1] = (f[n+1] + f[i] * F) % P;
        printf("cakc %d %lld %lld\n", i, f[i], f[i] * F);
        }
    }
    return f[n+1];
}

int main(){
    scanf("%d%d", &c, &t);
    while(t --){
        scanf("%d%d", &n, &p);
        for(int i = 1; i <= n; ++ i){
            scanf("%d", &a[i]);
        }
        init();
        printf("%lld\n", solve());
    }
    return 0;
}

*/
