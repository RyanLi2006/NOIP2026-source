#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 5;
ll a[N], x[N], st[N][20][2], lg[N], sum[N];
inline ll query(int l, int r, bool op){
    int len = lg[r - l + 1];
    return max(st[l][len][op], st[r - (1 << len) + 1][len][op]);
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, _;
    cin >> c >> _;
    for(int __ = 1; __ <= _; __++){
        int n, q;
        cin >> n >> q;
        lg[0] = -1;
        for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i], lg[i] = lg[i >> 1] + 1, st[i][0][0] = a[i] - sum[i - 1], st[i][0][1] = a[i] + sum[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        for(int j = 1; j <= lg[n]; j++) for(int i = 1; i + (1 << j) - 1 <= n; i++) st[i][j][0] = max(st[i][j - 1][0], st[i + (1 << j - 1)][j - 1][0]), st[i][j][1] = max(st[i][j - 1][1], st[i + (1 << j - 1)][j - 1][1]);
        while(q--){
            bool dir = 0, flag = 0, start = 0;
            ll val, pos, tim, l_pos, r_pos;
            cin >> val >> pos >> tim;
            l_pos = lower_bound(x + 1, x + n + 1, pos) - x - 1, r_pos = l_pos + 1;
            while(tim){
                if(!dir){
                    if(r_pos > n) break;
                    int limit = upper_bound(x + 1, x + n + 1, pos + tim) - x - 1;
                    limit = min(limit, n);
                    if(limit < r_pos) break;
                    if(val < a[r_pos]){
                        tim -= x[r_pos] - pos, pos = x[r_pos];
                        if(!flag){
                            flag = 1, dir ^= 1;
                            continue;
                        }
                        else break;
                    }
                    flag = 0;
                    int ql = r_pos, qr = limit, mid;
                    while(ql < qr){
                        mid = ql + qr + 1 >> 1;
                        if(query(r_pos, mid, 0) <= val - sum[r_pos - 1]) ql = mid;
                        else qr = mid - 1;
                    }
                    int move = x[min(ql + 1, n)] - pos;
                    val += sum[ql] - sum[r_pos - 1], r_pos = ql + 1, tim -= move, pos = x[r_pos], start = 1;
                    if(r_pos > n) break;
                }else{
                    if(l_pos < 1) break;
                    int limit = lower_bound(x + 1, x + n + 1, pos - tim) - x;
                    limit = max(1, limit);
                    if(limit > l_pos) break;
                    if(val < a[l_pos]){
                        tim -= pos - x[l_pos], pos = x[l_pos];
                        if(!flag){
                            flag = 1, dir ^= 1;
                            continue;
                        }else break;
                    }
                    flag = 0;
                    int ql = limit, qr = l_pos, mid;
                    while(ql < qr){
                        mid = ql + qr >> 1;
                        if(query(mid, l_pos, 1) <= val + sum[l_pos]) qr = mid;
                        else ql = mid + 1;
                    }
                    int move = pos - x[max(1, qr - 1)];
                    val += sum[l_pos] - sum[qr - 1], l_pos = qr - 1, tim -= move, pos = x[l_pos];
                    if(l_pos < 1) break;
                }
                dir ^= 1;
            }
            cout << val << " ";
        }
        cout << "\n";
    }
    return 0;
}