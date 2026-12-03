#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, T, n, q, sum[N];
struct Node{
    int a, x;
}no[N];
bool cmp(Node a, Node b){
    return a.x < b.x;
}
int st[2][N][25], lg[N]; //正向/反向
void init(){ //st表/前缀和预处理嘟嘟嘟
    lg[1] = 0;
    for(int i = 2; i <= n; ++i){
        lg[i] = lg[i / 2] + 1;
    }
    for(int i = 1; i <= n; ++i){
        sum[i] = sum[i - 1] + no[i].a;
    }
    for(int i = 1; i <= n; ++i){
        st[0][i][0] = no[i].a - sum[i - 1];
        st[1][i][0] = no[i].a - (sum[n] - sum[i]);
    }
    for(int k = 1; k <= 18; ++k){
        for(int i = 1; i + (1 << k) - 1 <= n; ++i){
            st[0][i][k] = max(st[0][i][k - 1], st[0][i + (1 << k - 1)][k - 1]);
            st[1][i][k] = max(st[1][i][k - 1], st[1][i + (1 << k - 1)][k - 1]);
        }
    }
}
int ask(int l, int r, int type){ //st表查询
    int tmp = lg[r - l + 1];
    return max(st[type][l][tmp], st[type][r - (1 << tmp) + 1][tmp]);
}
int bound(int x, int flag){ //第一个下标>x的节点(无则n+1) (flag=1 则加上=)
    if(flag){
        int l = 1, r = n;
        int ans = n + 1;
        while(l <= r){
            int mid = l + r >> 1;
            if(no[mid].x >= x){
                ans = mid;
                r = mid - 1;
            }else{
                l = mid + 1;
            }
        }
        // cout << " query: " << x << " " << flag << " " << ans << endl;
        return ans;
    }
    int l = 1, r = n;
    int ans = n + 1;
    while(l <= r){
        int mid = l + r >> 1;
        if(no[mid].x > x){
            ans = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    // cout << " query: " << x << " " << flag << " " << ans << endl;
    return ans;
}
int query1(int x, int t, int att){ //正方向 在哪里回头(保证>=x往way方向都没打过) (无则r+1)
    int l = x, r = bound(no[x].x + t, 0) - 1;
    // cout << l << " " << r << endl;
    int ll = l;
    int ans = r + 1, tmp = att - sum[ll - 1];
    while(l <= r){
        int mid = l + r >> 1;
        if(ask(ll, mid, 0) > tmp){
            ans = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    // cout << "  1: " << x << " " << t << " " << att << " " << ans << endl;
    return ans;
}
int query2(int x, int t, int att){ //反方向 在哪里回头(保证<=x往way方向都没打过) (无则l-1)
    int l = bound(no[x].x - t, 1), r = x;
    // cout << l << " " << r << " " << x << endl;
    int rr = r;
    int ans = l - 1, tmp = att - sum[n] + sum[rr];
    while(l <= r){
        int mid = l + r >> 1;
        if(ask(mid, rr, 1) > tmp){
            ans = mid;
            l = mid + 1;
        }else{
            r = mid - 1;
        }
    }
    // cout << "  2: " << x << " " << t << " " << att << " " << ans << endl;
    return ans;
}
int solve(int att, int y, int t){
    bool flag = true; //方向喵
    int l = bound(y, 0) - 1, r = bound(y, 0);
    t -= no[r].x - y;
    while(t >= 0){
        if(flag){
            if(r > n) return att;
            int tmp = query1(r, t, att); //返回节点
            t -= no[tmp].x - no[r].x;
            att += sum[tmp - 1] - sum[r - 1];
            r = tmp;
            if(r > n) return att;
            t -= no[r].x - no[l].x;
            flag = false;
        }else{
            if(l < 1) return att;
            int tmp = query2(l, t, att); //返回节点
            if(tmp == l) return att; //无限循环
            t -= no[l].x - no[tmp].x;
            att += sum[l] - sum[tmp];
            l = tmp;
            if(l < 1) return att;
            t -= no[r].x - no[l].x;
            flag = true;
        }
        // cout << " " << l << " " << r << " " << att << " " << t << endl;
    }
    return att;
}
int read(){
    int f = 1, x = 0; char c = getchar();
    while(!isdigit(c)){
        if(c == '-') f = -1;
        c = getchar();
    }
    while(isdigit(c)){
        x = x * 10 + c - '0';
        c = getchar();
    }
    return f * x;
}
void write(int x){
    if(x > 9){
        write(x / 10);
    }
    putchar(x % 10 + '0');
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read(); T = read();
    while(T--){
        n = read(); q = read();
        for(int i = 1; i <= n; ++i){
            no[i].a = read();
        }
        for(int i = 1; i <= n; ++i){
            no[i].x = read();
        }
        sort(no + 1, no + n + 1, cmp);
        init();
        for(int i = 1; i <= q; ++i){
            int b = read(), y = read(), r = read();
            // cin >> b >> y >> r;
            write(solve(b, y, r)); putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}/*
T2 brave 勇者
28->53 GG ok
考虑若失败说明之前经过的点都比当前点小
正向：维护它-前缀的最大值 这是简单容易判断的喵 可以二分到不行的位置
    反向一样 48pts
    如何处理反复横跳带来的极大复杂度 考虑每次翻倍啊，最多log次
        但这样不是log^2吗 88pts 2e8优秀一点的机器应该1s能过 100pts先写
考虑失败就是找到一个点使 原攻击+前缀<当前点
    在线很困难，不妨考虑可否预处理 也困难 好难啊喵
考虑转向很困难 那先不考虑
暴力模拟至少20pts
*/