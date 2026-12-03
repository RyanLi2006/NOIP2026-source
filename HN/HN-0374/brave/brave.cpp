#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 500005
using namespace std;
int c, t, n, q, b, y, r, maxn, a[N], p[N], d[N];
int lg[N], pre[N], nxt[N], stp[N][22], stn[N][22];
int getn(int l, int r){
    int len = lg[r - l + 1];
    return max(stn[l][len], stn[r - (1 << len) + 1][len]);
}
int getp(int l, int r){
    int len = lg[r - l + 1];
    return max(stp[l][len], stp[r - (1 << len) + 1][len]);
}
void solve(){
    cin >> n >> q, lg[0] = -1, maxn = 0;
    for(int i = 1; i <= n; i++){
        cin >> a[i], maxn = max(maxn, a[i]);
        lg[i] = lg[i / 2] + 1, d[i] = d[i - 1] + a[i];
    }
    for(int i = 1; i <= n; i++){
        cin >> p[i];
    }
    for(int i = 1; i <= n; i++){
        nxt[i] = a[i] - d[i - 1];
        stn[i][0] = nxt[i];
    }
    for(int i = n; i >= 1; i--){
        pre[i] = a[i] - (d[n] - d[i]);
        stp[i][0] = pre[i];
    }
    for(int i = 1; i <= lg[n]; i++){
        for(int j = 1; (j + (1 << i) - 1) <= n; j++){
            stn[j][i] = max(stn[j][i - 1], stn[j + (1 << (i - 1))][i - 1]);
            stp[j][i] = max(stp[j][i - 1], stp[j + (1 << (i - 1))][i - 1]);
        }
    }
    if(n <= 2000 && q <= 2000){
        while(q--){
            cin >> b >> y >> r;
            int f = 0, l = 0, g = 0, x = upper_bound(p + 1, p + n + 1, y) - p;
            int lx = x, ly = x - 1;
            while(f < r){
                if(g == 0){
                    if(lx == n + 1){
                        break;
                    }
                    else{
                        f += (p[lx] - y), y = p[lx];
                        if(f <= r){
                            if(b >= a[lx]){
                                b += a[lx], lx++;
                            }
                            else{
                                x = ly, g = 1;
                            }
                        }
                    }
                }
                else{
                    if(ly == 0){
                        break;
                    }
                    else{
                        f += (y - p[ly]), y = p[ly];
                        if(f <= r){
                            if(b >= a[ly]){
                                b += a[ly], ly--;
                            }
                            else{
                                x = lx, g = 0;
                            }
                        }
                    }
                }
                if(b < a[lx] && b < a[ly]){
                    break;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
        return;
    }
    if(10 <= c && c <= 12){
        while(q--){
            cin >> b >> y >> r;
            int f = 0, l = 0, g = 0, x = upper_bound(p + 1, p + n + 1, y) - p;
            int lx = x, ly = x - 1;
            while(f < r){
                if(b >= 30){
                    if(g == 0){
                        int ll = lx, rr = n, ans = lx - 1;
                        while(ll <= rr){
                            int mid = (ll + rr) >> 1;
                            if(p[mid] - y + f <= r){
                                ans = mid, ll = mid + 1;
                            }
                            else{
                                rr = mid - 1;
                            }
                        }
                        b += (d[ans] - d[lx - 1]);
                    }
                    else{
                        int ll = 1, rr = ly, ans = ly;
                        while(ll <= rr){
                            int mid = (ll + rr) >> 1;
                            if(y - p[mid] + f <= r){
                                ans = mid, rr = mid - 1;
                            }
                            else{
                                ll = mid - 1;
                            }
                        }
                        b += (d[ly] - d[ans - 1]);
                    }
                    break;
                }
                if(g == 0){
                    if(lx == n + 1){
                        break;
                    }
                    else{
                        f += (p[lx] - y), y = p[lx];
                        if(f <= r){
                            if(b >= a[lx]){
                                b += a[lx], lx++;
                            }
                            else{
                                x = ly, g = 1;
                            }
                        }
                    }
                }
                else{
                    if(ly == 0){
                        break;
                    }
                    else{
                        f += (y - p[ly]), y = p[ly];
                        if(f <= r){
                            if(b >= a[ly]){
                                b += a[ly], ly--;
                            }
                            else{
                                x = lx, g = 0;
                            }
                        }
                    }
                }
                if(b < a[lx] && b < a[ly]){
                    break;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
        return;
    }
    if(15 <= c && c <= 17){
        while(q--){
            cin >> b >> y >> r;
            int x = 1, xx = upper_bound(p + 1, p + n + 1, y + r) - p - 1, ans = 0;
            while(x <= xx){
                int mid = (x + xx) >> 1;
                if(getn(1, mid) > b){
                    xx = mid - 1;
                }
                else{
                    x = mid + 1, ans = mid;
                }
            }
            cout << b + d[ans] << " ";
        }
        cout  << "\n";
        return;
    }
    while(q--){
        cin >> b >> y >> r;
        int lx = upper_bound(p + 1, p + n + 1, y) - p, ly = upper_bound(p + 1, p + n + 1, y) - p - 1;
        int f = 0, g = 0;
        while(f <= r){
            if(b < a[lx] && b < a[ly]){
                break;
            }
            if(b >= maxn){
                if(g == 0){
                    int ll = lx, rr = n, ans = lx - 1;
                    while(ll <= rr){
                        int mid = (ll + rr) >> 1;
                        if(p[mid] - y + f <= r){
                            ans = mid, ll = mid + 1;
                        }
                        else{
                            rr = mid - 1;
                        }
                    }
                    b += (d[ans] - d[lx - 1]);
                }
                else{
                    int ll = 1, rr = ly, ans = ly;
                    while(ll <= rr){
                        int mid = (ll + rr) >> 1;
                        if(y - p[mid] + f <= r){
                            ans = mid, rr = mid - 1;
                        }
                        else{
                            ll = mid - 1;
                        }
                    }
                    b += (d[ly] - d[ans - 1]);
                }
                break;
            }
            if(g == 0){
                if(lx == n + 1){
                    break;
                }
                else{
                    int ll = lx, rr = upper_bound(p + 1, p + n + 1, y + f - r) - p - 1, ans = -1;
                    while(ll <= rr){
                        int mid = (ll + rr) >> 1;
                        if(getn(lx, mid) > b - d[lx - 1]){
                            rr = mid - 1;
                        }
                        else{
                            ll = mid + 1, ans = mid;
                        }
                    }
                    if(ans == -1){
                        f += (p[lx] - y), g = 1;
                        continue;
                    }
                    if(ans == rr){
                        ans += (d[ans] - d[lx - 1]); break;
                    }
                    b += (d[ans] - d[lx - 1]), lx = ans + 1, g = 1, f += (p[ans] - y), y = p[ans];
                }
            }
            else{
                if(ly == 0){
                    break;
                }
                else{
                    int ll = 0, rr = ly, ans = ly + 1;
                    while(ll <= rr){
                        int mid = (ll + rr) >> 1;
                        if(y - p[mid] + f <= r){
                            rr = mid - 1, ans = mid;
                        }
                        else{
                            ll = mid + 1;
                        }
                    }
                    ll = ans, rr = ly, ans = -1;
                    while(ll <= rr){
                        int mid = (ll + rr) >> 1;
                        if(getp(mid, ly) > b - (d[n] - d[ly])){
                            ll = mid + 1;
                        }
                        else{
                            rr = mid - 1, ans = mid;
                        }
                    }
                    if(ans == -1){
                        f += (y - p[ly]), g = 0;
                        continue;
                    }
                    if(ans == ll){
                        b += (d[ly] - d[ans - 1]); break;
                    }
                    b += (d[ly] - d[ans - 1]), ly = ans - 1, g = 0, f += (y - p[ans]), y = p[ans];
                }
            }
        }
        cout << b << " ";
    }
    cout << "\n";
    return;
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}
