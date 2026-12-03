#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 5;
const int INF = 0x3f3f3f3f;
int c , T , n , q , a[N] , x[N];
ll sa[N] , num[N] , num_id[N];
int flag[N]; // 1:击败了  0:还没到  2:没打死
int nxt[N] , pre[N];
struct Node {
    ll num;
    int id;
} tmp[N];
bool cmp(Node x , Node y) {
    if(x.num != y.num) return x.num < y.num;
    else return x.id < y.id;
}
void Solve(ll b , int y , ll r) {
    // cout << "In Solve(" << b << ", " << y << ", " << r << ")\n"; 
    memset(flag , 0 , sizeof(flag));
    for(int i = 1;i <= n;i++) {
        pre[i] = i - 1;
        nxt[i] = i + 1;
    }
    pre[1] = 0 , nxt[n] = n + 1;
    bool to = 1;
    ll t = 0;
    int pos = y;
    int id = upper_bound(x + 1 , x + n + 1 , y) - x;
    // cout << id << endl;
    while(t <= r) {
        // cout << "t: " << t << endl;
        if((id > n && to == 1) || (id < 1 && to == 0)) break;
        t += abs(x[id] - pos);
        pos = x[id];
        if(t > r) break;
        if(b >= a[id]) {
            b += a[id] , flag[id] = 1;
            int nxt_id = nxt[id] , pre_id = pre[id];
            nxt[pre[id]] = nxt[id];
            pre[nxt[id]] = pre[id];
            if(to) id = nxt_id;
            else id = pre_id;
        }
        else {
            if(flag[id] == 2) break;
            flag[id] = 2 , to ^= 1;
            if(to) id = nxt[id];
            else id = pre[id];
        }
        // if(to) {
        //     id++;
        //     while(id <= n && flag[id] == 1) id++;
        // }
        // else {
        //     id--;
        //     while(id >= 1 && flag[id] == 1) id--;
        // }
    }
    cout << b;
}
void Solve_C(ll b , int y , ll r) {
    int id1 = upper_bound(x + 1 , x + n + 1 , y + r) - x - 1;
    int id2 = upper_bound(num + 1 , num + n + 1 , b) - num;
    // cout << "Original:" << b << " "  << num[159757] << " " << id2 << endl;
    if(id2 > n) id2 = n;
    else id2 = num_id[id2] - 1;
    // cout << "First: " << id1 << ", " << id2 << endl;
    cout << b + sa[min(id1 , id2)];
}
int main() {
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    cin >> c >> T;
    while(T--) {
        cin >> n >> q;
        for(int i = 1;i <= n;i++) {
            cin >> a[i];
            sa[i] += a[i];
            tmp[i].num = a[i] - sa[i - 1];
            tmp[i].id = i;
        }
        sort(tmp + 1 , tmp + n + 1 , cmp);
        for(int i = 1;i <= n;i++) {
            num[i] = tmp[i].num;
            num_id[i] = tmp[i].id;
            // cout << num_id[i] << " ";
        }
        // cout << endl;
        for(int i = 1;i <= n;i++) cin >> x[i];
        while(q--) {
            int y;
            ll b , r;
            cin >> b >> y >> r;
            if(15 <= c && c <= 17) Solve_C(b , y , r);
            else Solve(b , y , r);
            if(q != 0) cout << " ";
        }
        cout << "\n";
    }
    return 0;
}