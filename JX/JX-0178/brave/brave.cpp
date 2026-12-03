#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
int c, t, n, q, a[N], x[N], p[N], v[N], tot;
int search(int xx){
    int l = 1, r = n, ans = 0;
    while(l <= r){
        int mid = (l + r) / 2;
        if(xx > x[mid]){
            l = mid + 1;
            ans = mid;
        }else r = mid - 1;
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++)cin >> a[i];
        for(int i = 1; i <= n; i++)cin >> x[i];
        if(15 <= c && c <= 17){
            tot = 0;
            long long sum = 0;
            for(int i = 1; i <= n; i++){
                if(a[i] - sum > a[1])p[++tot] = i, v[tot] = a[i] - sum;
                sum += a[i];
            }
            while(q--){
                int b, y;
                long long r;
                cin >> b >> y >> r;
                if(b < a[1]){
                    cout << b << " ";
                    continue;
                }
                for(int i = 1; i <= tot; i++){
                    if(b < v[i] || x[p[i]] - y > r){
                        cout << b - v[i] + a[p[i]] << " ";
                        break;
                    }else if(b >= v[i] && i == tot)cout << b + sum << " ";
                }
            }
            cout << "\n";
            continue;
        }
        while(q--){
            int b, y;
            long long r;
            cin >> b >> y >> r;
            int ll = search(y), rr = ll + 1, cc = 0;
            if(ll == n){
                cout << b << " ";
                continue;
            }
            while(r >= 0){
                if(a[rr] > b && a[ll] > b)break;
                if(!cc){
                    if(rr == n + 1 || r < x[rr] - y)break;
                    r -= (x[rr] - y), y = x[rr], cc = 1;
                    if(a[rr] <= b)b += a[rr], cc = 0, rr++;
                }else{
                    if(!ll || r < y - x[ll])break;
                    r -= (y - x[ll]), y = x[ll], cc = 0;
                    if(a[ll] <= b)b += a[ll], cc = 1, ll--;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
}
