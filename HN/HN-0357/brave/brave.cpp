#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXX = 5e5 + 5;

int a[MAXX], x[MAXX], b, y, w, op, t, n, q, num[MAXX], zrr[MAXX], maxx[MAXX];

void solve1(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(q--){
        cin >> b >> y >> w;
        int r = lower_bound(x + 1, x + 1 + n, y) - x, l, op = 0, sum = 0; l = r - 1;
        while(w >= 0){
            if(sum >= 2 || (op == 0 && r == n + 1) || (op == 1 && l == 0)) break;
            if(op == 0){
                w -= x[r] - y; y = x[r];
                if(w < 0) break;
                if(a[r] <= b) b += a[r], sum = 0, r++;
                else op = 1, sum++;
            }else{
                w -= y - x[l], y = x[l];
                if(w < 0) break;
                if(a[l] <= b) b += a[l], sum = 0, l--;
                else op = 0, sum++;
            }
        } cout << b << ' ';
    } cout << '\n';
}

void solve2(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) num[i] = num[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(q--){
        cin >> b >> y >> w;
        int r = lower_bound(x + 1, x + 1 + n, y) - x, l, op = 0, sum = 0; l = r - 1;
        while(w >= 0){
            if(sum >= 2 || (op == 0 && r == n + 1) || (op == 1 && l == 0)) break;
            if(op == 0){
                w -= x[r] - y; y = x[r];
                if(w < 0) break;
                if(a[r] <= b) b += a[r], sum = 0, r++;
                else op = 1, sum++;
            }else{
                w -= y - x[l], y = x[l];
                if(w < 0) break;
                if(a[l] <= b) b += a[l], sum = 0, l--;
                else op = 0, sum++;
            }
            if(b >= 30){
                if(op == 0 && x[r] - y <= w && r != n + 1){
                    int tmp = upper_bound(x + r, x + n + 1, y + w) - x - 1;
                    b += num[tmp] - num[r - 1];
                }else if(op == 1 && y - x[l] <= w && l != 0){
                    int tmp = lower_bound(x + 1, x + 1 + l, y - w) - x;
                    b += num[l] - num[tmp - 1];
                } break;
            }
        } cout << b << ' ';
    } cout << '\n';
}

void solve3(){
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) num[i] = num[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1; i <= n; i++) zrr[i] = a[i] - num[i - 1];
    for(int i = 1; i <= n; i++) maxx[i] = max(maxx[i - 1], zrr[i]);
    while(q--){
        cin >> b >> y >> w;
        int l = 1, r = n, id = 0;
        while(l <= r){
            int mid = (l + r) / 2;
            if(x[mid] - y <= w && maxx[mid] <= b) id = mid, l = mid + 1;
            else r = mid - 1;
        } cout << num[id] + b << ' ';
    } cout << '\n';
}

void solve4(){

}

signed main(){
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> op >> t;
    while(t--){
        if(op <= 9) solve1();
        else if(10 <= op && op <= 12) solve2();
        else if(15 <= op && op <= 17) solve3();
        else solve1();
    }
    return 0;
}