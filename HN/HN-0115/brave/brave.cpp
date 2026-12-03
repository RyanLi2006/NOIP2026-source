#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int n, q;
struct GW{
    int a, x;
}gw[N];
namespace baoli{
    void solve(){
        while(q--){
            int b, y, t;
            cin >> b >> y >> t;
            int l = 0, r = 0;
            for(int i = 1; i <= n; i++){
                if(y > gw[i].x) l = i;
                else break;
            }
            r = l + 1;
            if(l == n){
                cout << b << ' ';
                continue;
            }
            int to = 1, flag = 0;
            while(1){
                if(to == 1 && r == n + 1) break;
                if(to == 0 && l == 0) break;
                if(to == 1){
                    t -= gw[r].x - y;
                    if(t < 0) break;
                    if(b >= gw[r].a){
                        flag = 0;
                        y = gw[r].x;
                        b += gw[r].a;
                        r++;
                    }else{
                        if(flag == 1) break;
                        to = 0;
                        y = gw[r].x;
                        flag = 1;
                    }
                }else{
                    t -= y - gw[l].x;
                    if(t < 0) break;
                    if(b >= gw[l].a){
                        flag = 0;
                        y = gw[l].x;
                        b += gw[l].a;
                        l--;
                    }else{
                        if(flag == 1) break;
                        to = 1;
                        y = gw[l].x;
                        flag = 1;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
        return ;
    }
}
namespace baoli2{
    int pre[N], qs[N];
    void solve(){
        for(int i = 1; i <= n; i++){
            pre[i] = pre[i - 1] + gw[i].a;
            qs[i] = qs[i - 1];
            if(qs[i - 1] + pre[i - 1] < gw[i].a) qs[i] = gw[i].a - pre[i - 1];
        }
        while(q--){
            int b, y, t;
            cin >> b >> y >> t;
            int l = 1, r = n, res = 0;
            while(l <= r){
                int mid = (l + r) / 2;
                if(b >= qs[mid]){
                    res = mid;
                    l = mid + 1;
                }else{
                    r = mid - 1;
                }
            }
            if(res == 0){
                cout << b << " ";
                continue;
            }
            if(t >= gw[res].x - y){
                cout << b + pre[res] << " ";
                continue;
            }
            l = 1, r = res - 1;
            int res2 = 0;
            while(l <= r){
                int mid = (l + r) / 2;
                if(gw[mid].x - y <= t){
                    res2 = mid;
                    l = mid + 1;
                }else{
                    r = mid - 1;
                }
            }
            cout << b + pre[res2] << " ";
        }
        cout << '\n';
        return ;
    }
}
namespace baoli3{
    int pre[N];
    void solve(){
        for(int i = 1; i <= n; i++) pre[i] = pre[i - 1] + gw[i].a;
        while(q--){
            int b, y, t;
            cin >> b >> y >> t;
            int L = 1, R = n, l = 0;
            while(L <= R){
                int mid = (L + R) / 2;
                if(y > gw[mid].x){
                    l = mid;
                    L = mid + 1;
                }else{
                    R = mid - 1;
                }
            }
            int r = l + 1;
            if(l == n){
                cout << b << ' ';
                continue;
            }
            int to = 1, flag = 0;
            while(1){
                if(b >= 30){
                    if(to == 1){
                        int L = r, R = n, res = 0;
                        while(L <= R){
                            int mid = (L + R) / 2;
                            if(gw[mid].x - y <= t){
                                res = mid;
                                L = mid + 1;
                            }else{
                                R = mid - 1;
                            }
                        }
                        if(res) b += pre[res] - pre[r - 1];
                    }else{
                        int L = 1, R = l, res = 0;
                        while(L <= R){
                            int mid = (L + R) / 2;
                            if(y - gw[mid].x <= t){
                                res = mid;
                                R = mid - 1;
                            }else{
                                L = mid + 1;
                            }
                        }
                        if(res) b += pre[l] - pre[res - 1];
                    }
                    break;
                }
                if(to == 1 && r == n + 1) break;
                if(to == 0 && l == 0) break;
                if(to == 1){
                    t -= gw[r].x - y;
                    if(t < 0) break;
                    if(b >= gw[r].a){
                        flag = 0;
                        y = gw[r].x;
                        b += gw[r].a;
                        r++;
                    }else{
                        if(flag == 1) break;
                        to = 0;
                        y = gw[r].x;
                        flag = 1;
                    }
                }else{
                    t -= y - gw[l].x;
                    if(t < 0) break;
                    if(b >= gw[l].a){
                        flag = 0;
                        y = gw[l].x;
                        b += gw[l].a;
                        l--;
                    }else{
                        if(flag == 1) break;
                        to = 1;
                        y = gw[l].x;
                        flag = 1;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
        return ;
    }
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> gw[i].a;
        for(int i = 1; i <= n; i++) cin >> gw[i].x;
        if(C <= 9){
            baoli::solve();
            continue;
        }
        if(C >= 15 && C <= 17){
            baoli2::solve();
            continue;
        }
        if(C >= 10 && C <= 12){
            baoli3::solve();
            continue;
        }
    }
    return 0;
}
/*
样例强度似乎还不错。

12：45
废了，不挂分的话总分只有160。
我本来以为自己会没有时间写这些东西。
现在看来还是太天真了。

T2绝对没有紫。
这样的成绩凭什么拿 HN 1=。
*/