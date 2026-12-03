#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 15;
const int INF = 2e9 + 13;
using ll = long long;

struct st{
    int top;
    int S[N][2];   // 0 pos 1 val
    void init(int x){
        S[0][0] = x;
        S[0][1] = INF;
        top = 0;
    }
    void add(int x, int pos){
        while(top>0 && x >= S[top][1]) top--;
        top++;
        S[top][0] = pos;
        S[top][1] = x;
    }
    int findp(int x){
        int L = 1, R = top;
        int ans = S[0][0];
        while(L <= R){
            int mid = (L + R) >> 1;
            if(S[mid][1] >= x){
                ans = S[mid][0];
                L = mid+1;
            }
            else R = mid-1;
        }
        return ans;
    }
}T;

int n, q;
int a[N];
int pre[N], nxt[N];
ll suma[N], x[N];

int calc_dis(int fro, int to, ll d){
    int op = 1;
    if(fro > to) op = -1;
    if(op == 1){
        int ned = x[fro] + d;
        return upper_bound(x+1, x+1+n, ned) - x - 1;
    }
    else{
        int ned = x[fro] - d;
        return lower_bound(x+1, x+1+n, ned) - x;
    }
}
bool chek(int l, int r, ll d){
    return x[r] - x[l] <= d;
}
void ok(int &ansl,int &ansr,int pos){
    ansl = min(ansl, pos);
    ansr = max(ansr, pos);
    //printf("%d\n", pos);
}

ll calc(ll b, int y, ll r){
    int now;
    int nowl, nowr;
    int ansl = n + 1, ansr = -1;
    int flag = 1;
    now = upper_bound(x+1, x+2+n, y) - x;
    //cout<< now<< endl;
    if(x[now] > r + y){
        printf("%lld\n", b);
        return 0;
    }

    r -= (x[now] - y);
    nowl = now - 1;
    nowr = now;
    while(1<=now && now<= n){
        if(b >= a[now]){
            b+= a[now];
            ok(ansl, ansr, now);
            if(flag == 1){
                nowr = nxt[now];
                if(!chek(now, nowr, r)){
                    int to = calc_dis(now, nowr, r);
                    ok(ansl, ansr, to);
                    break;
                }
                b += suma[nowr-1] - suma[now];
                now = nowr;
                //cout<< "?"<<1<<endl;
            }
            if(flag == 0){
                nowl = pre[now];
                if(!chek(nowl, now, r)){
                    int to = calc_dis(now, nowl, r);
                    ok(ansl, ansr, to);
                    break;
                }
                b += suma[now-1] - suma[nowl];
                now = nowl;
                //cout<< "?"<<2<<endl;
            }
        }
        else{
            flag = flag ^ 1;
            if(flag == 1){
                //nowr = nxt[now];
                if(!chek(now, nowr, r) || b < a[nowr]){
                    int to = calc_dis(now, nowr, r);
                    if(to == now) break;
                    if(now+1 != nowr)ok(ansl, ansr, now+1);
                    if(to < nowr)ok(ansl, ansr, to);
                    break;
                }
                b += suma[nowr-1] - suma[now];
                now = nowr;
                //cout<< "?"<<3<< endl;
            }
            if(flag == 0){
                //nowl = pre[now];
                if(!chek(nowl, now, r) || b < a[nowl]){
                    int to = calc_dis(now, nowl, r);
                    if(to == now) break;
                    if(now-1 != nowl)ok(ansl, ansr, now-1);
                    if(to > nowl)ok(ansl, ansr, to);
                    break;
                }
                b += suma[now-1] - suma[nowl];
                now = nowl;
                //cout<< "?"<<4<<endl;
            }
            if(b < a[now]) break;
        }
    }

    //cout<< ansl<<" "<< ansr<< endl;
    if(ansl > ansr) return 0;
    return suma[ansr] - suma[ansl-1];
}

void slove(){
    scanf("%d%d", &n, &q);
    for(int i=1 ;i<= n; i++)
        scanf("%d", &a[i]), suma[i] = suma[i-1] + a[i];
    for(int i=1; i<= n; i++)
        scanf("%lld", &x[i]);
    x[0] = -1ll*INF*N*20, x[n+1] = 1ll*INF*N*20;

    T.init(0);
    for(int i= 1; i<= n; i++){
        pre[i] = T.findp(a[i]*2);
        printf("%d\n", pre[i]);
        T.add(a[i], i);
    }

    T.init(n+1);
    for(int i= n; i>= 1; i--){
        nxt[i] = T.findp(a[i]*2);
        printf("%d\n", nxt[i]);
        T.add(a[i], i);
    }

    while(q--){
        int b, y;    // b val y pos
        ll r, res;        // r time
        scanf("%d%d%lld", &b, &y, &r);
        res = calc(b, y, r) + b;
        printf("%lld ", res);
    }
    printf("\n");
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--){
        slove();
    }
    return 0;
}
// big#Surprise@26









