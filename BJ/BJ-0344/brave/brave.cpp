#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 10;
ll a[N], x[N], pre[N], post[N], n, q, b, y, r;
ll find(ll g){
    ll l = 1, rr = n;
    while(l <= rr){
        ll mid = (l + rr) >> 1;
        if(x[mid] > g) rr = mid - 1;
        else l = mid + 1;
    } 
    return l;
}

ll right(ll p){
    for (int i = p;i <= n;i = post[i]){
            //cout << i << "r" << endl;
        r -= x[i] - y, y = x[i];
        if(b < a[i]) return i;
        else {
            post[pre[i]] = post[i];
            pre[post[i]] = pre[i];
            if(r < 0) return -1;
            b += a[i];
        }
    }
    return -1;
}

ll left(ll p){
    for (int i = pre[p];i >= 1;i = pre[i]){
            //cout << i << "l" << endl;
        r -= y - x[i], y = x[i];
        if(b < a[i]) return i;
        else {
            post[pre[i]] = post[i];
            pre[post[i]] = pre[i];
            if(r < 0) return -1;
            b += a[i];
        }
    }
    return -1;
}

/*
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
*/

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t, cur = 0;
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for (int i = 1;i <= n;i++){
            cin >> a[i];
            pre[i] = i - 1;
            post[i] = i + 1;
        }
        for (int i = 1;i <= n;i++) {
            cin >> x[i];
        }
        while(q--){
            for (int i = 1;i <= n;i++)pre[i] = i - 1, post[i] = i + 1;
            cin >> b >> y >> r;
            ll p = find(y);
            if(p > n) {
                cout << b << " ";
                continue;
            }
            ll dir = 1;
            while(r > 0){
                if(a[pre[p]] > b && a[p] > b) break;
                if(dir == 1){
                    p = right(p);
                    if(p < 0) break;
                    dir = 0;
                }
                else{
                    p = left(p);
                    if(p < 0) break;
                    dir = 1;
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}