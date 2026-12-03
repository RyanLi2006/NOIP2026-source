#include<bits/stdc++.h>
using namespace std;
#define int long long

int read(){
    int k = 0,f = 1;
    char c = getchar_unlocked();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9'){
        k = k * 10 + c - '0';
        c = getchar_unlocked();
    }
    return k * f;
}

const int N = 5e5 + 10;
const int K = 21;

int c,T,n,q,lg[N],a[N],x[N],sum[N],tol[N],tor[N],st1[K][N],st2[K][N];

int query1(int l,int r){
    int k = lg[r - l + 1];
    return max(st1[k][l],st1[k][r - (1 << k) + 1]);
}

int query2(int l,int r){
    int k = lg[r - l + 1];
    return max(st2[k][l],st2[k][r - (1 << k) + 1]);
}

int solve(int b,int y,int t){
    int pos = lower_bound(x + 1,x + 1 + n,y) - x;
    // cout << "solve: " << b << " " << y << " " << t << " " << pos << endl;
    int l = pos - 1,r = pos,type = 1;
    while(t > 0 && b < 1e9){
        if(b < a[r] && b < a[l]) return b;
        // cout << l << " " << r << " " << b << " " << y << " " << t << endl;
        if(type){
            if(r > n) return b;
            int ll = r,rr = n + 1;
            while(ll < rr){
                int mid = (ll + rr) >> 1;
                if(b >= query1(r,mid) + sum[r - 1]){
                    // cout << mid << ": " << query1(r,mid) << " " << sum[r - 1] << endl;
                    ll = mid + 1;
                }else{
                    rr = mid;
                }
            }
            // cout << ll << endl;
            if(ll > n || x[ll] - y > t) break;
            t -= x[ll] - y;
            y = x[ll];
            b += sum[ll - 1] - sum[r - 1];
            type ^= 1;
            r = ll;
        }
        if(!type){
            if(l < 1) return b;
            int ll = 1,rr = l + 1;
            while(ll < rr){
                int mid = (ll + rr) >> 1;
                if(b >= query2(mid,l) + (sum[n] - sum[l])){
                    rr = mid;
                }else{
                    ll = mid + 1;
                }
            }
            // cout << y << " " << x[ll - 1] << " " << t << " " << ll << " " << "!" << endl;
            if(ll <= 1 || y - x[ll - 1] > t) break;
            // cout << "!\n";
            t -= y - x[ll - 1];
            y = x[ll - 1];
            b += sum[l] - sum[ll - 1];
            type ^= 1;
            l = ll - 1;
        }
    }
    // cout << "!!!!!\n";
    if(t > 0){
        if(type){
            int ll = r,rr = n + 1;
            while(ll < rr){
                int mid = (ll + rr) >> 1;
                if(x[mid] - y <= t){
                    ll = mid + 1;
                }else{
                    rr = mid;
                }
            }
            b += sum[ll - 1] - sum[r - 1];
        }else{
            // cout << "!\n";
            int ll = 1,rr = l + 1;
            while(ll < rr){
                int mid = (ll + rr) >> 1;
                if(y - x[mid] <= t){
                    rr = mid;
                }else{
                    ll = mid + 1;
                }
            }
            // cout << "!\n";
            b += sum[l] - sum[ll - 1];
        }
    }
    return b;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    
    lg[1] = 0;
    for(int i = 2;i < N;i++) lg[i] = lg[i / 2] + 1;

    c = read(),T = read();

    while(T--){
        n = read(),q = read();
        for(int i = 1;i <= n;i++){
            a[i] = read();
            sum[i] = sum[i - 1] + a[i];
            st1[0][i] = tor[i] = a[i] - sum[i - 1];
        }
        a[n + 1] = 0;
        for(int i = 1;i <= n;i++){
            x[i] = read();
            st2[0][i] = tol[i] = a[i] - (sum[n] - sum[i]);
        }
        x[0] = -3e18,x[n + 1] = 3e18;
        for(int i = 1;i < K;i++){
            for(int j = 1;j + (1 << (i - 1)) <= n;j++){
                st1[i][j] = max(st1[i - 1][j],st1[i - 1][j + (1 << (i - 1))]);
                st2[i][j] = max(st2[i - 1][j],st2[i - 1][j + (1 << (i - 1))]);
                // cout << st1[i][j] << " ";
            }
            // cout << endl;
        }
        while(q--){
            int b = read(),y = read(),t = read();
            printf("%lld ",solve(b,y,t));
        }
        putchar('\n');
    }

    return 0;
}