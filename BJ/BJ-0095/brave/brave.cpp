#include <bits/stdc++.h>

using i64 = long long;

const int MAXN = 5e5 + 5;

int c, t;
int n, q;
i64 a[MAXN], x[MAXN];
i64 pre[MAXN], suf[MAXN];
i64 fl[MAXN], fr[MAXN];
struct segtree{//线段树能够查询某个区间第一个/最后一个大于某个数字的数字的位置
    i64 w[MAXN << 2];
    segtree(){
        return;
    }
    void build(int u, int l, int r, int type){
        if(l == r){
            if(type == 1) w[u] = fl[l];
            else w[u] = fr[l];
            return;
        }
        int mid = (l + r) / 2;
        build(u * 2, l, mid, type);
        build(u * 2 + 1, mid + 1, r, type);
        w[u] = std::max(w[u * 2], w[u * 2 + 1]);
        return;
    }
    int segqueryf(int u, int l, int r, int L, int R, i64 x){
        if(l == r) return (fr[l] > x ? l : n + 1);
        int mid = (l + r) / 2;
        if(w[u * 2] > x) return segqueryf(u * 2, l, mid, L, R, x);
        return segqueryf(u * 2 + 1, mid + 1, r, L, R, x);
    }
    int queryf(int u, int l, int r, int L, int R, i64 x){//第一个大于x,用于查询a[i] - pre[i - 1]的，即fr
        if(L > R) return n + 1;
        if(l >= L && r <= R){
            return segqueryf(u, l, r, L, R, x);
        }
        int mid = (l + r) / 2;
        if(R <= mid) return queryf(u * 2, l, mid, L, R, x);
        if(L > mid) return queryf(u * 2 + 1, mid + 1, r, L, R, x);
        int ls = queryf(u * 2, l, mid, L, R, x);
        if(ls <= n) return ls;
        return queryf(u * 2 + 1, mid + 1, r, L, R, x);
    }
    int segqueryl(int u, int l, int r, int L, int R, i64 x){
        if(l == r) return (fl[l] > x ? l : 0);
        int mid = (l + r) / 2;
        if(w[u * 2 + 1] > x) return segqueryl(u * 2 + 1, mid + 1, r, L, R, x);
        return segqueryl(u * 2, l, mid, L, R, x);
    }
    int queryl(int u, int l, int r, int L, int R, i64 x){//某个区间最后一个大于x的用于查询a[i] - suf[i + 1],即fl
        if(L > R) return 0;
        if(l >= L && r <= R){
            return segqueryl(u, l, r, L, R, x);
        }
        int mid = (l + r) / 2;
        if(R <= mid) return queryl(u * 2, l, mid, L, R, x);
        if(L > mid) return queryl(u * 2 + 1, mid + 1, r, L, R, x);
        int rs = queryl(u * 2 + 1, mid + 1, r, L, R, x);
        if(rs >= 1) return rs;
        return queryl(u * 2, l, mid, L, R, x);
    }
}SL, SR;//SL存储fl，SR存储fr

int rk(int y){//小于等于y的数目
    int l = 1, r = n;
    int ret = 0;
    while(r >= l){
        int mid = (l + r) / 2;
        if(x[mid] <= y){ret = mid, l = mid + 1;}
        else{r = mid - 1;}
    }
    return ret;
}

int upp(int y){//严格小于y的数目
    int l = 1, r = n;
    int ret = 0;
    while(r >= l){
        int mid = (l + r) / 2;
        if(x[mid] <= y){ret = mid, l = mid + 1;}
        else{r = mid - 1;}
    }
    return ret;
}
i64 fx(int b, int y, i64 r){
    i64 tot = b;
    int tw = 1;//当前位置为pos， 朝向为tw， 累积了tot的战斗力
    int blockl = 0, blockr = 0;//是否连续碰壁两次，如果是，游戏结束
    int opos = rk(y);//初始位置左侧的数目
    i64 totl = 0, totr = 0;//totl代表初始位置左侧获得的战斗力，totr代表初始位置右侧获得的战斗力
    blockl = blockr = opos;
    while(1){
        if(tw == 1){
            if(y > x[n]) break;//向右碰不到任何点
            int pos = SR.queryf(1, 1, n, opos + 1, n, totl + b - pre[opos]);//当前方向可能被挡住的
            if(x[pos] - y <= r){//可以抵达
                totr = pre[pos - 1] - pre[opos];
                tot = totr + totl + b;
                r -= (x[pos] - y);
                if(pos == n + 1) break;//向右侧无限远
                if(blockr == pos) break;
                blockr = pos;
                if(x[pos] - y <= r){//返回起点
                    r -= (x[pos] - y);
                    tw = 2;
                }else{//返回起点前退出
                    break;
                }
            }else{//抵达之前就结束了，这时候至多抵达y + r位置
                int pos = rk(y + r);
                if(blockr > pos) break;
                totr = pre[pos] - pre[opos];
                tot = b + totl + totr;
                break;
            }
        }else{
            if(y < x[1]) break;//向左碰不到任何点
            int pos = SL.queryl(1, 1, n, 1, opos, totr + b - suf[opos + 1]);
            if(y - x[pos] <= r){
                totl = suf[pos + 1] - suf[opos + 1];
                tot = totr + totl + b;
                r -= (y - x[pos]);
                if(pos == 0) break;
                if(blockl == pos) break;
                blockl = pos;
                if(y - x[pos] <= r){
                    r -= (y - x[pos]);
                    tw = 1;
                }else{
                    break;
                }
            }else{
                int pos = upp(y - r - 1);//向左到达pos
                if(blockl < pos) break;
                totl = suf[pos + 1] - suf[opos + 1];
                tot = totl + totr + b;
                break;
            }
        }
    }
    return tot;
}
int b[MAXN], y[MAXN];
i64 r[MAXN];

void solve(){
    std::cin >> n >> q;
    pre[0] = suf[0] = pre[n + 1] = suf[n + 1] = 0;
    for(int i = 1; i <= n; ++i){
        std::cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for(int i = 1; i <= n; ++i){
        std::cin >> x[i];
    }
    x[n + 1] = x[n] + 1, x[0] = x[1] - 1;
    for(int i = n; i >= 1; --i){
        suf[i] = suf[i + 1] + a[i];
    }
    for(int i = 1; i <= n; ++i){
        fl[i] = a[i] - suf[i + 1], fr[i] = a[i] - pre[i - 1];
    }
    SL.build(1, 1, n, 1);
    SR.build(1, 1, n, 2);
    for(int i = 1; i <= q; ++i){
        std::cin >> b[i] >> y[i] >> r[i];

        std::cout << fx(b[i], y[i], r[i]) << ' ';
    }
    std::cout << '\n';
    return;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    std::cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}