#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> II;
typedef pair<ll, int> LI;
const int maxn = 5e5 + 10, maxq = 5e5 + 10;
const bool debug_ = false;
int c, t;
int n, q;
int a[maxn], x[maxn];
int y[maxq];
ll b[maxq], r[maxq];
int nxt[maxn][2];
bool vis[maxn];
void once(){
    scanf("%d %d", &n, &q);
    for(int i = 1; i <= n; i++){
        scanf("%d", &a[i]);
    }
    x[0] = -(1e9 + 1), x[n + 1] = (1e9 + 1);
    for(int i = 1; i <= n; i++){
        scanf("%d", &x[i]);
    }
    for(int i = 0; i <= (n + 1); i++){
        nxt[i][false] = i + 1;
        nxt[i][true] = i - 1;
    }
    for(int i = 1; i <= q; i++){
        scanf("%lld %d %lld", &b[i], &y[i], &r[i]);
    }
    for(int i = 1; i <= q; i++){
        stack<int> st;
        int cnt = 0;
        bool de = false;
        int pos = upper_bound(x + 1, x + n + 1, y[i]) - x;
        pos = nxt[pos][!de];
        r[i] += abs(y[i] - x[pos]);
        while(cnt < 2){
            if(debug_) printf("%d-", pos);
            int tp = nxt[pos][de];
            if((tp < 1) || (tp > n)) break;
            if(abs(x[tp] - x[pos]) > r[i]) break;
            r[i] -= abs(x[tp] - x[pos]);
            if(b[i] >= a[tp]){
                cnt = 0;
                b[i] += a[tp];
                nxt[pos][de] = nxt[tp][de];
                st.push(pos);
            }
            else{
                de = !de;
                cnt++;
            }
            pos = tp;
        }
        while(!st.empty()){
            nxt[st.top()][false] = st.top() + 1;
            nxt[st.top()][true] = st.top() - 1;
            st.pop();
        }
        if(debug_) printf("|");
    }
    for(int i = 1; i <= q; i++){
        printf("%lld ", b[i]);
    }
    printf("\n");
    return ;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--){
        once();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
