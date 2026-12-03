#include<bits/stdc++.h>
using namespace std;
long long a[500050];
long long x[500050];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        long long n, q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        while(q--){
            long long k, y, d;
            cin >> k >> y >> d;
            int L = 1, R = n, now = n + 1;
            while(L <= R){
                int mid = (L + R) / 2;
                if(x[mid] > y){
                    now = mid;
                    R = mid - 1;
                }else{
                    L = mid + 1;
                }
            }
            long long step = x[now] - y;
            long long l = now - 1, r = now;
            bool drt = 1;//0 -> left   1 -> right
            while(step <= d){
                if(drt){
					if(r >= n + 1) break;
                    if(k >= a[r]){
                        k += a[r];
                        step += x[r + 1] - x[r];
                        r++;
                    }else{
                        drt = 0;
                    }
                }else{
					if(l <= 0) break;
                    if(k >= a[l]){
                        k += a[l];
                        step += x[l] - x[l - 1];
                        l--;
                    }else{
                        drt = 1;
                    }
                }
                if(k < a[l] && k < a[r]) break;
            }
            cout << k << " ";
        }
        cout << "\n";
    }
    return 0;
}
