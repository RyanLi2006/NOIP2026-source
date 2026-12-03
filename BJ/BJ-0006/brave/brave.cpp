#include<bits/stdc++.h>
using namespace std;
const int MAXN = 500005;
int a[MAXN],n;
long long sum[MAXN],tree[4 * MAXN][2];
inline void build(int x,int l,int r){
    if(l == r){
        tree[x][0] = a[l] - sum[l - 1];
        tree[x][1] = a[l] - sum[n] + sum[l];
        return;
    }
    int mid = (l + r) / 2;
    build(x * 2,l,mid);
    build(x * 2 + 1,mid + 1,r);
    tree[x][0] = max(tree[x * 2][0],tree[x * 2 + 1][0]);
    tree[x][1] = max(tree[x * 2][1],tree[x * 2 + 1][1]);
}
long long tmp;
inline int query(int x,int l,int r,int ql,int qr,bool op){
    if(tree[x][op] <= tmp){
        return -1;
    }
    if(l == r){
        return l;
    }
    int mid = (l + r) / 2,ans = 0;
    if(!op && ql <= mid){
        ans = query(x * 2,l,mid,ql,qr,op);
        if(ans != -1){
            return ans;
        }
    }
    if(qr > mid){
        ans = query(x * 2 + 1,mid + 1,r,ql,qr,op);
        if(ans != -1){
            return ans;
        }
    }
    if(op && ql <= mid){
        ans = query(x * 2,l,mid,ql,qr,op);
        if(ans != -1){
            return ans;
        }
    }
    return -1;
}
int q,opp = -1;
long long x[MAXN];
inline void read(long long &x){
    x = 0;
    int f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-'){
            f *= -1;
        }
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 3) + (x << 1) + ch - '0';
        ch = getchar();
    }
    x *= f;
}
inline void read2(int &x){
    x = 0;
    int f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-'){
            f *= -1;
        }
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 3) + (x << 1) + ch - '0';
        ch = getchar();
    }
    x *= f;
}
inline void write(long long x){
    if(x >= 10){
        write(x / 10);
    }
    putchar(x % 10 + '0');
}
int main(){
    //freopen("brave.out","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;
    cin >> t;
    cin >> t;
    int tt = t - opp;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            read2(a[i]);
            sum[i] = sum[i - 1] + a[i];
        }
        for(int i = 1;i <= n;i++){
            read(x[i]);
        }
        x[0] = -1e18;
        x[n + 1] = 1e18;
        build(1,1,n);
        while(q--){
            int y;
            long long ti,b;
            read(b);
            read2(y);
            read(ti);
            int l = lower_bound(x + 1,x + n + 1,y) - x;
            int r = l - 1;
            int f = 1;
            int lstl[2] = {0,0},lstr[2] = {0,0};
            while(ti){
                //cout << l << " " << r << " " << ti << '\n';
                if(lstl[f] == l && lstr[f] == r){
                    break;
                }
                lstl[f] = l;
                lstr[f] = r;
                if(f){
                    if(r == n){
                        break;
                    }
                    //cout << b - sum[l - 1] << " ";
                    tmp = b - sum[l - 1];
                    int tmpr = query(1,1,n,r + 1,n,0);
                    if(tmpr == -1){
                        tmpr = n + 1;
                    }
                    //cout << tmpr << '\n';
                    if(x[tmpr] - y <= ti){
                        ti -= x[tmpr] - y;
                        y = x[tmpr];
                        r = tmpr - 1;
                    }else{
                        tmpr = upper_bound(x + 1,x + n + 1,y + ti) - x - 1;
                        r = max(r,tmpr);
                        break;
                    }
                }else{
                    if(l == 1){
                        break;
                    }
                    tmp = b - (sum[n] - sum[r]);
                    int tmpl = query(1,1,n,1,l - 1,1);
                    if(tmpl == -1){
                        tmpl = 0;
                    }
                    if(y - x[tmpl] <= ti){
                        ti -= y - x[tmpl];
                        y = x[tmpl];
                        l = tmpl + 1;
                    }else{
                        tmpl = lower_bound(x + 1,x + n + 1,y - ti) - x;
                        l = min(l,tmpl);
                        break;
                    }
                }
                f ^= 1;
            }
            write(sum[r] - sum[l - 1] + b);
            putchar(' ');
        }
        cout << '\n';
    }
    return 0;
}
