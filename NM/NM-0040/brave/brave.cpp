#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
int c, t, n, q;
int a[N], x[N], b, y, r, pre[N], limit[N];
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    cin >> c >> t;
    if(c>=15 && c<=17){
        while(t--){
            cin >> n >> q;
            for(int i = 1; i <= n; i++){
                cin >> a[i];
                limit[i] = max(a[i]-pre[i-1], limit[i-1]);
                pre[i] = pre[i-1] + a[i];
            }
            for(int i = 1; i <= n; i++) cin >> x[i];
            for(int i = 1; i <= q; i++){
                cin >> b >> y >> r;
                if(y > x[n]){
                    cout << b << ' ';
                    continue ;
                }
                if(b>=limit[n] && r>=x[n]) cout << b+pre[n] << ' ';
                int j = upper_bound(limit+1, limit+1+n, b) - limit - 1;
                if(x[j] > r+y) j = upper_bound(x+1, x+1+n, r+y) - x - 1;
                int ans = b + pre[j];
                cout << ans << ' ';
            }
            cout << '\n';
        }
        return 0;
    }
    if(c==18 || c==19){
        while(t--){
            cin >> n >> q;
            for(int i = 1; i <= n; i++) cin >> a[i];
            for(int i = 1; i <= n; i++) cin >> x[i];
            cin >> b >> y >> r;
            if(y > x[n]){
                cout << b << ' ';
                continue ;
            }
            int j = lower_bound(x+1, x+1+n, y) - x;
            for(int i = j; i <= n; i++){
                pre[i] = pre[i-1] + a[i];
                limit[i] = max(limit[i-1], a[i] - pre[i-1]);
            }
            for(int i = j-1; i >= 1; i--){
                if(i==j-1) pre[i] = a[i];
                else pre[i] = pre[i+1] + a[i];
                if(i==j-1) limit[i] = a[i];
                else limit[i] = max(limit[i+1], a[i] - pre[i+1]);
            }
            int rr = upper_bound(limit+j, limit+1+n, b) - limit - 1;
            if(rr >= y+r || (y+r >= x[n] && b >= limit[n])){
                rr = upper_bound(x+1, x+1+n, r+y) - x - 1;
                int ans = b + pre[rr];
                cout << ans << ' ';
            }else{
				b += pre[rr];
                r -= x[rr+1]-y;
                y = x[rr+1];
                int ll;
				if(limit[1] <= b && x[1] >= y-r) ll = 1;
				else{
					upper_bound(limit+1, limit+j, b) - limit + 1;
	                if(x[ll] < y-r)
	                	ll = lower_bound(x+1, x+j, y-r) - x;
				}
                int ans = b + pre[ll];
                cout << ans << ' ';
            }
            for(int i = 2; i <= q; i++){
                cin >> n >> q;
	            for(int i = 1; i <= n; i++) cin >> a[i];
	            for(int i = 1; i <= n; i++) cin >> x[i];
	            cin >> b >> y >> r;
	            if(y > x[n]){
                    cout << b << ' ';
                    continue ;
                }
	            int j = lower_bound(x+1, x+1+n, y) - x;
	            for(int i = j; i <= n; i++){
	                pre[i] = pre[i-1] + a[i];
	                limit[i] = max(limit[i-1], a[i] - pre[i-1]);
	            }
	            for(int i = j-1; i >= 1; i--){
	                if(i==j-1) pre[i] = a[i];
	                else pre[i] = pre[i+1] + a[i];
	                if(i==j-1) limit[i] = a[i];
	                else limit[i] = max(limit[i+1], a[i] - pre[i+1]);
	            }
	            int rr = upper_bound(limit+j, limit+1+n, b) - limit - 1;
	            if(rr >= y+r || (y+r >= x[n] && b >= limit[n])){
	                rr = upper_bound(x+1, x+1+n, r+y) - x - 1;
	                int ans = b + pre[rr];
	                cout << ans << ' ';
	                continue ;
	            }else{
					b += pre[rr];
	                r -= x[rr+1]-y;
	                y = x[rr+1];
	                int ll;
					if(limit[1] <= b && x[1] >= y-r) ll = 1;
					else{
						upper_bound(limit+1, limit+j, b) - limit + 1;
		                if(x[ll] < y-r)
		                	ll = lower_bound(x+1, x+j, y-r) - x;
					}
	                int ans = b + pre[ll];
	                cout << ans << ' ';
	                continue ;
	            }
            }
            cout <<'\n';
        }
        return 0;
    }
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        for(int i = 1; i <= q; i++){
            cin >> b >> y >> r;
            if(y > x[n]){
                cout << b << ' ';
                continue ;
            }
            int j = lower_bound(x+1, x+1+n, y) - x;
            r-=x[j] - y;
            y = x[j];
            bool bbb = false;
            for(int i = j; i <= n; i++){
                if(b>=a[i] && r>=0){
                    b+=a[i];
                    if(i<n) r-=x[i+1]-x[i], y = x[i+1];
                    else bbb = true;
                }else{
                    break ;
                }
            }
            if(bbb) cout << b << ' ';
            else{
                r-=y - x[j-1];
                y = x[j-1];
                for(int i = j-1; i >= 1; i--){
                    if(b>=a[i] && r>=0){
                        b+=a[i];
                        if(i>1) r-=x[j]-x[j-1], y = x[j-1];
                    }else break ;
                }
                cout << b << ' ';
            }
        }
        cout << '\n';
    }
    return 0;
}
