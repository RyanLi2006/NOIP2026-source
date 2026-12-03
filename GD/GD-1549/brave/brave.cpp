#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long n, q;
long long a[500005], x[500005];

// for case 1 ~ 14
struct node{
    long long pre, nxt;
}mon[500005];

// for case 15 ~ 17
long long sum[500005];
long long need[500005];

void del(long long x){
    mon[mon[x].pre].nxt = mon[x].nxt;
    mon[mon[x].nxt].pre = mon[x].pre;
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(long long i = 1; i <= n; i++){
            cin >> a[i];
        }
        for(long long i = 1; i <= n; i++){
            cin >> x[i];
        }

        if((1 <= c && c <= 14) || (18 <= c && c <= 25)){
            while(q--){
                long long b, y, r, fx = 1;
                cin >> b >> y >> r;

                auto it = upper_bound(x + 1, x + n + 1, y);
                long long pos = it - x;
                long long no_del = 0;
                for(long long i = 1; i <= n; i++){
                    mon[i].nxt = i + 1;
                    mon[i].pre = i - 1;
                }

                if(pos == n + 1){
                    cout << b << " ";
                    continue;
                }

				if(r - abs(y - x[pos]) >= 0){
                	r -= abs(y - x[pos]);
                	y = pos;
				}
				else{
					cout << b << " ";
					continue;
				}
				
                while(1){
                    if(no_del > 2){
                        break;
                    }
                    if(b >= a[y]){
                        b += a[y];
                        
                        if(fx == 1){
                            if(mon[y].nxt != n + 1 && r - abs(x[y] - x[mon[y].nxt]) >= 0){
                                r -= abs(x[y] - x[mon[y].nxt]);
                            }
                            else{
                                break;
                            }
                            y = mon[y].nxt;

                            del(mon[y].pre);
                        }
                        else{
                            if(mon[y].pre != 0 && r - abs(x[y] - x[mon[y].pre]) >= 0){
                                r -= abs(x[y] - x[mon[y].pre]);
                            }
                            else{
                                break;
                            }
                            y = mon[y].pre;

                            del(mon[y].nxt);
                        }
                        
                        no_del = 0;
                    }
                    else{
                        if(fx == 1){
                            if(mon[y].pre != 0 && r - abs(x[y] - x[mon[y].pre]) >= 0){
                                r -= abs(x[y] - x[mon[y].pre]);
                            }
                            else{
                                break;
                            }
                            y = mon[y].pre;
                        }
                        else{
                            if(mon[y].nxt != n + 1 && r - abs(x[y] - x[mon[y].nxt]) >= 0){
                                r -= abs(x[y] - x[mon[y].nxt]);
                            }
                            else{
                                break;
                            }
                            y = mon[y].nxt;
                        }
                        
                        no_del++;
                        fx ^= 1;
                    }
                }

                cout << b << " ";
            }
            cout << "\n";
        }
		if(15 <= c && c <= 17){
			for(int i = 1; i <= n; i++){
                sum[i] = sum[i - 1] + a[i];
            }
            for(int i = 1; i <= n; i++){
                need[i] = max(need[i - 1], a[i] - sum[i - 1]);
            }

            while(q--){
                long long b, y, r;
                cin >> b >> y >> r;

                auto it1 = upper_bound(need + 1, need + n + 1, b);
                auto it2 = upper_bound(x + 1, x + n + 1, y + r);
                int pos = min(it1 - need, it2 - x);

                cout << b + sum[pos - 1] << " ";
            }
            cout << "\n";
		}
		// if(18 <= c && c <= 19){
			
		// }
	}
}
