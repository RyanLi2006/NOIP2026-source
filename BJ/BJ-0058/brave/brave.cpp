#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int maxn = 5e+5 + 5;
//int to[2][maxn], nxt[2][maxn], top[2][maxn];
ll a[maxn], x[maxn];
ll pre[2][maxn];
ll mi[2][maxn << 2];
//int son[2][maxn], fa[2][maxn], siz[2][maxn], li_top[2][maxn];
//int id[2][maxn], inv_id[2][maxn], id_cnt;

inline ll read() {
    ll ref = 0; bool f = 1; char ch = getchar();
    while(!isdigit(ch)) {if(ch == '-') f = 0; ch = getchar();}
    while(isdigit(ch)) ref = (ref << 1) + (ref << 3) + (ch ^ 48), ch = getchar();
    return f ? ref : -ref;
}

/*
inline void add_side(int ind, int u, int v, int i) {
    to[ind][i] = v, nxt[ind][i] = top[ind][u], top[ind][u] = i++;
}

int dfs(const int ind, int tot) {
    for(int i = 1; i; i = nxt[ind][i]) {
        siz[ind][tot] += dfs(ind, to[ind][i]);
        if(siz[ind][to[ind][i]] > siz[ind][son[ind][tot]]) son[ind][tot] = to[ind][i];
    } return ++siz[ind][tot];
}

void dfs2(const int ind, int tot, int Li_top) {
    li_top[ind][tot] = Li_top;
    id[ind][tot] = ++id_cnt;
    inv_id[ind][id_cnt] = tot;
    if(son[ind][tot]) dfs2(ind, son[ind][tot], Li_top);
    for(int i = 1; i; i = nxt[ind][i]) if(to[ind][i] != son[ind][tot])
        dfs2(ind, to[ind][i], to[ind][i]);
}*/

void build_left(int tot, int l, int r) {
    if(l == r) return (void)(mi[1][tot] = a[l] - pre[1][l + 1]);
    int mid = l + r >> 1;
    build_left(tot << 1, l, mid);
    build_left(tot << 1 | 1, mid + 1, r);
    mi[1][tot] = max(mi[1][tot << 1], mi[1][tot << 1 | 1]);
}

void build_right(int tot, int l, int r) {
    if(l == r) return (void)(mi[0][tot] = a[l] - pre[0][l - 1]);
    int mid = l + r >> 1;
    build_right(tot << 1, l, mid);
    build_right(tot << 1 | 1, mid + 1, r);
    mi[0][tot] = max(mi[0][tot << 1], mi[0][tot << 1 | 1]);
}

int Find_Left(int tot, int l, int r, const int L, const ll val) {
    if(l > r) return -1;
    if(l > L || mi[1][tot] <= val) return -1;
    if(l == r) return l;
    int mid = l + r >> 1;
    return max(Find_Left(tot << 1, l, mid, L, val), Find_Left(tot << 1 | 1, mid + 1, r, L, val));
}

int Find_Right(int tot, int l, int r, const int L, const ll val) {
    if(l > r) return maxn;
    //cout << '|' << tot << ' ' << l << ' ' <<r<<' ' << mi[0][tot] << endl;
    if(r < L || mi[0][tot] <= val) return maxn;
    if(l == r) return l;
    int mid = l + r >> 1;
    return min(Find_Right(tot << 1, l, mid, L, val), Find_Right(tot << 1 | 1, mid + 1, r, L, val));
}

inline int find_right(const int tot, const ll val, const int n) {
    return min(n + 1, Find_Right(1, 1, n, tot, val));
}

inline int find_left(const int tot, const ll val, const int n) {
    return max(0, Find_Left(1, 1, n, tot, val));
}

void puts_tree_right(int tot, int l, int r) {
    if(l == r) return (void)(cout << mi[0][tot] << ' ');
    int mid = l + r >> 1;
    puts_tree_right(tot << 1, l, mid);
    puts_tree_right(tot << 1 | 1, mid + 1, r);
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int mesrho = read(), T = read();
    while(T--) {
        int n = read(), q = read(); pre[1][n + 1] = 0;// id_cnt = 0;
        //cout << n << ' ' <<q << endl;
        for(int i = 1; i <= n; i++) pre[0][i] = pre[0][i - 1] + (a[i] = read());
        for(int i = n; i; i--) pre[1][i] = pre[1][i + 1] + a[i]; pre[1][0] = pre[0][n + 1] = pre[0][n];
        for(int i = 1; i <= n; i++) x[i] = read();
        //for(int i = 1; i <= n; i++) cout << a[i] << ' '; cout << endl;
        x[0] = -1e+18, x[n + 1] = 1e+18;
        //for(int i = 0; i <= n + 1; i++) cout << x[i] << ' '; cout << endl;
        build_left(1, 1, n);
        build_right(1, 1, n);
        //puts_tree_right(1, 1, n);
        /*
        for(int i = 1; i <= n; i++) {
            while(st_top && a[stk[st_top - 1]] <= a[i]) st_top--;
            add_side(0, i, fa[0][i] = st_top ? stk[st_top - 1] : n + 1, i << 1);
        } st_top = 0;
        for(int i = n; i; i--) {
            while(st_top && a[stk[st_top - 1]] <= a[i]) st_top--;
            add_side(1, i, fa[1][i] = st_top ? stk[st_top - 1] : n + 1, i << 1);
        }*/
        while(q--) {
            ll b = read(), y = read(), r = read();
            //cout << q << ' ' << b << ' ' << y << ' ' <<r <<endl;
            int L = 1, R = n + 1;
            while(L < R) {
                int mid = L + R >> 1;
                if(x[mid] < y) L = mid + 1;
                else R = mid;
            } //a[L] upper_bound
            int now = L, orn = 0;//
            int flag = 0;
            int MA = L - 1, MI = L, CNT = 0;
            int LMA[2] = {}, LMI[2] = {};
           // cout << L << endl;
            while(1) {
                int yuan = 0;

                int shen = 0;
                //yuan = find_right(MA + 1, b - pre[0][now - 1], n), shen = find_left(MI - 1, b - pre[1][now + 1], n);

                if(orn == 0) yuan = find_right(MA + 1, b - pre[0][now - 1], n), shen = find_left(MI - 1, b - pre[1][now], n);
                else yuan = find_right(MA + 1, b - pre[0][now], n), shen = find_left(MI - 1, b - pre[1][now + 1], n);
                //cout << "yuanshen:" << yuan << ' ' << shen << ' ' << now << endl;
                if(MA == LMA[orn] && MI == LMI[orn]) break;
                LMA[orn] = MA, LMI[orn] = MI;
                if(orn == 0) {
                    int LP = yuan; // >0
                    //cout << LP << endl;
                    if(x[LP] - y >= r) {
                        L = now, R = LP;
                        while(L < R) {
                            int mid = L + R >> 1;
                            if(x[mid] - y <= r) L = mid + 1;
                            else R = mid;
                            //cout << L << ' ' << R << endl;
                        }
                        MA = max(MA, L - 1);
                        break;
                    } MA = max(MA, LP - 1);
                    r -= x[LP] - y, y = x[LP];
                    now = LP - 1, orn = 1;
                } else {
                    int LP = shen; // >0
                    //cout << LP << endl;
                    if(y - x[LP] >= r) {
                        L = LP, R = now;
                        while(L < R) {
                            int mid = L + R >> 1;
                            if(y - x[mid] <= r) R = mid;
                            else L = mid + 1;
                        } MI = min(MI, L);
                        //cout <<L << '\n';
                        break;
                    } MI = min(MI, LP + 1);
                    r -= y - x[LP], y = x[LP];
                    now = LP + 1, orn = 0;
                } //lag++;
            }//cout << MI << ' ' << MA << endl;
            printf("%lld ", pre[0][MA] - pre[0][MI - 1] + b);
        }
        puts("");
    }

    return 0;
}
