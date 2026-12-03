#include <bits/stdc++.h>
#define int long long
#define val (sa[pr] - sa[pl - 1] + b)
using namespace std;
int c, t, n, q, a[500005], x[500005], b, y, s;
int sa[500005], nxt[500005], pre[500005];

template<typename type>
inline void read(type &x){
    x=0;bool flag(0);char ch=getchar();
    while(!isdigit(ch)) flag=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
    flag?x=-x:0;
}
template<typename type>
inline void write(type x){
    x<0?x=-x,putchar('-'):0;static short Stack[50],top(0);
    do Stack[++top]=x%10,x/=10; while(x);
    while(top) putchar(Stack[top--]|48);
    putchar(' ');
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(c), read(t);
    while(t--){
        read(n), read(q);
        a[0] = a[n + 1] = 1e18;
        x[0] = -1e18, x[n + 1] = 1e18;
        for( int i = 1; i <= n; i++ ) read(a[i]);
        for( int i = 1; i <= n; i++ ) read(x[i]);
        for( int i = 1; i <= n; i++ ) sa[i] = sa[i - 1] + a[i];
        struct node{
            int u, v;
            bool operator < (const node i) const{
                return v > i.v;
            }
        };
        priority_queue<node> st;
        nxt[0] = 1, pre[n + 1] = n;
        for( int i = 1; i <= n; i++ ){
            while(!st.empty() && (st.top().v << 1) < a[i]){
                nxt[st.top().u] = i;
                st.pop();
            }
            st.push({i, a[i]});
        }
        while(!st.empty()){
            nxt[st.top().u] = n + 1;
            st.pop();
        }
        for( int i = n; i >= 1; i-- ){
            while(!st.empty() && (st.top().v << 1) < a[i]){
                pre[st.top().u] = i;
                st.pop();
            }
            st.push({i, a[i]});
        }
        while(!st.empty()){
            pre[st.top().u] = 0;
            st.pop();
        }
        while(q--){
            read(b), read(y), read(s);
            int pl = lower_bound(x + 1, x + n + 1, y) - x, pr = pl - 1;
            if(pl == n + 1 || x[pr + 1] - y > s){
                write(val);
                continue;
            }
            int forward = 1;
            s -= x[pr + 1] - y;
            y = x[pr + 1];
            if(a[pr + 1] <= b) pr++;
            else{
                forward = 0;
                if(pl == 1 || y - x[pl - 1] > s || a[pl - 1] > b){
                    write(val);
                    continue;
                }
                s -= y - x[pl - 1];
                y = x[pl - 1];
                pl--;
            }
            // cout << pl << ' ' << pr << ' ' << s << '\n';
            int cnt = 0;
            while(s){
                bool flag = 0;
                if(forward){
                    while(s){
                        if(x[nxt[pr]] - y > s){
                            int pos = upper_bound(x + 1, x + n + 1, s + y) - x - 1;
                            pr = max(pr, pos);
                            s = 0;
                            break;
                        }
                        s -= x[nxt[pr]] - y;
                        y = x[nxt[pr]];
                        if(nxt[pr] > pr + 1) flag = 1;
                        pr = nxt[pr] - 1;
                        if(a[pr + 1] > val) break;
                        flag = 1, pr++;
                    }
                    if(!s) break;
                }
                else{
                    while(s){
                        if(y - x[pre[pl]] > s){
                            int pos = lower_bound(x + 1, x + n + 1, y - s) - x;
                            pl = min(pl, pos);
                            s = 0;
                            break;
                        }
                        s -= y - x[pre[pl]];
                        y = x[pre[pl]];
                        if(pre[pl] < pl - 1) flag = 1;
                        pl = pre[pl] + 1;
                        if(a[pl - 1] > val) break;
                        flag = 1, pl--;
                    }
                    if(!s) break;
                }
                forward = !forward;
                if(!flag) cnt++;
                else cnt = 0;
                if(cnt >= 2) break;
            }
            write(val);
        }
        putchar('\n');
    }
    return 0;
}