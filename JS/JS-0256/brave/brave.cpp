#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 6e5+5;
int a[N], x[N], pre[N];
int n, q;

void solve(){
    for(int i=1; i<=n; i++){
        a[i] = x[i] = pre[i] = 0;
    }
    cin >> n >> q;
    for(int i=1; i<=n; i++) cin >> a[i];
    for(int i=1; i<=n; i++) cin >> x[i];
    for(int i=1; i<=n; i++) pre[i] = pre[i-1] + a[i];
    while(q--){
        int b, y, ti;
        cin >> b >> y >> ti;
        int face = 1;
        int npos = lower_bound(x+1, x+n+1, y) - x - 1;
        if(npos == n){
            cout << b << ' ';
            continue;
        }
        int win = 1;
        int lmax = -1, rmax = -1;
        while(ti >= 0){
            if(face == 1){
                bool flag = 1;
                if(npos < rmax && rmax != -1){
                    int dis = x[rmax] - y;
                    if(dis >= ti) break;
                    y += dis;
                    ti -= dis;
                    npos = rmax;
                }
                int maxpos = 0;
                if(b < a[npos+1]){
                    int dis = x[npos+1]-1-y;
                    if(dis >= ti) break;
                    y += dis;
                    ti -= dis;
                    if(win == 0) break;
                    win = 0, face ^= 1;
                    flag = 0;
                }
                if(flag == 1){
                    int l = npos+1, r = n;
                    while(l <= r){
                        int mid = (l + r) >> 1;
                        if(b + pre[mid-1] - pre[npos] >= a[mid]){
                            l = mid+1;
                            maxpos = mid;
                        }
                        else r = mid - 1;
                    }
                    if(maxpos == n){
                        y += ti;
                        int lst = upper_bound(x+1, x+n+1, y) - x - 1;
                        b += ((rmax != -1) ? (pre[lst] - pre[rmax]) : (pre[lst] - pre[npos]));
                        break;
                    } 
                    else{
                        int dis = x[maxpos+1]-1-y;
                        if(dis >= ti){
                            y += ti;
                            int lst = upper_bound(x+1, x+n+1, y) - x - 1;
                            b += ((rmax != -1) ? (pre[lst] - pre[rmax]) : (pre[lst] - pre[npos]));
                            break;
                        }
                        else{
                            ti -= dis;
                            y += dis;
                            int lst = maxpos;
                            b += ((rmax != -1) ? (pre[lst] - pre[rmax]) : (pre[lst] - pre[npos]));
                            if(win == 0) break;
                            win = 0, face ^= 1;
                            rmax = maxpos;
                        }
                    }
                }
            }
            if(face == 0){
                bool flag = 1;
                if(npos > lmax && lmax != -1){
                    int dis = y - x[lmax];
                    if(dis >= ti) break;
                    ti -= dis;
                    y -= dis;
                    npos = lmax;
                }
                int minpos = 0;
                if(b < a[npos-1]){
                    int dis = y - (x[npos-1]+1);
                    if(dis >= ti) break;
                    y -= dis;
                    ti -= dis;
                    if(win == 0) break;
                    win = 0, face ^= 1;
                    flag = 0;
                }
                if(flag == 1){
                    int r = npos-1, l = 1;
                    while(l<=r){
                        int mid = (l + r) >> 1;
                        if(b + pre[npos] - pre[mid-1] >= a[mid]){
                            r = mid-1;
                            minpos = mid;
                        }
                        else l = mid + 1;
                    }
                    if(minpos == 1){
                        y -= ti;
                        int lst = upper_bound(x+1, x+n+1, y) - x - 1;
                        b += (lmax != -1 ? pre[lmax] - pre[lst] : pre[npos] - pre[lst]);
                        break;
                    }
                    else{
                        int dis = y - (x[minpos-1]+1);
                        if(dis >= ti){
                            y -= ti;
                            int lst = upper_bound(x+1, x+n+1, y) - x - 1;
                            b += ((lmax != -1) ? (pre[lmax] - pre[lst]) : (pre[npos] - pre[lst]));
                            break;
                        }
                        else{
                            ti -= dis;
                            y -= dis;
                            int lst = minpos;
                            b += ((lmax != -1) ? (pre[lmax] - pre[lst]) : (pre[npos] - pre[lst]));
                            if(win == 0) break;
                            win = 0 ,face ^= 1;
                            lmax = minpos;
                        }
                    }
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}

unordered_map<int, int> mp;
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c, t;
    cin >> c >> t;
    if(c == 1 || c == 2 || (4 <= c && c <= 6)){
        while(t--){
            mp.clear();
            for(int i=1; i<=n; i++){
                a[i] = x[i] = 0;
            }
            cin >> n >> q;
            for(int i=1; i<=n; i++) cin >> a[i];
            for(int i=1; i<=n; i++) cin >> x[i], mp[x[i]] = i;
            int face = 1;
            while(q--){
                int b, y, r;
                cin >> b >> y >> r;
                while(r){
                    if(face == 1) y++, r--;
                    else if(face == 0) y--, r--;
                    if(mp[y]){
                        if(b < a[mp[y]]){
                            face ^= 1;
                        }
                        else b += a[mp[y]];
                    }
                }
                cout << b << " ";
            }
            cout << '\n';
        }
        return 0;
    }
    if(15 <= c && c <= 17){
        while(t--){
            for(int i=1; i<=n; i++) a[i] = x[i] = 0;
            cin >> n >> q;
            for(int i=1; i<=n; i++) cin >> a[i], pre[i] = pre[i-1] + a[i];
            for(int i=1; i<=n; i++) cin >> x[i];
            while(q--){
                int b, y, ti;
                cin >> b >> y >> ti;
                int l = 0, r = n, ans = 0;
                while(l <= r){
                    int mid = (l + r) >> 1;
                    if(b + pre[mid-1] >= a[mid]){
                        l = mid + 1;
                        ans = mid;
                    }
                    else r = mid-1;
                }
                int now = x[ans];
                if(now - y <= ti) b += pre[ans];
                else{
                    now = y + ti;
                    int pos = upper_bound(x+1, x+n+1, now) - x - 1;
                    b += pre[pos];
                }
                cout << b << " ";
            }
            cout << '\n';
        }
        return 0;
    }
    while(t--){
        solve();
    }
    return 0;
}