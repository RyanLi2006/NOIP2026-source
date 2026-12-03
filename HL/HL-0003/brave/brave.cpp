#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll n,q;
ll p,v,r;
ll f;

ll pre[555555];
ll nxt[555555];
ll val[555555];
ll lb[555555];

ll cnt = 0;
ll clp[555555];
ll cln[555555];
ll qzh[555555];
ll ned[555555];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	if(c <= 9){
		while(t--){
			cin >> n >> q;
			for(int i = 1;i <= n;i++){
				cin >> val[i];
				pre[i] = i-1;
				nxt[i] = i+1;
			}
			pre[0] = 0;
			nxt[n+1] = n+1;
			for(int i = 1;i <= n;i++){
				cin >> lb[i];
			}
			for(int i = 1;i <= q;i++){
				for(int j = 1;j <= cnt;j++){
					pre[clp[j]] = max(0ll,clp[j]-1);
					nxt[cln[j]] = min(n+1ll,cln[j]+1);
				}
				cnt = 0;
				cin >> v >> p >> r;
				f = 1;
				ll cur = lower_bound(lb+1,lb+1+n,p)-lb;
				if(cur == n+1){
					cout << v << ' ';
					continue;
				}
				r -= lb[cur]-p;
				if(r < 0){
					cout << v << ' ';
					continue;
				}
				while(1){
					if(v >= val[cur]){
						v += val[cur];
						cnt += 1;
						cln[cnt] = pre[cur];
						clp[cnt] = nxt[cur];
						nxt[pre[cur]] = nxt[cur];
						pre[nxt[cur]] = pre[cur];
					}
					else{
						f += 1;
						f %= 2;
					}
					int to;
					if(f == 1){
						to = nxt[cur];
					}
					else{
						to = pre[cur];
					}
					if(to == 0 or to == n+1){
						cout << v << ' ';
						break;
					}
					r -= max(lb[to],lb[cur])-min(lb[to],lb[cur]);
					if(r < 0 or (v < val[cur] and v < val[to])){
						cout << v << ' ';
						break;
					}
					cur = to;
				}
			}
			cout << '\n';
		}
	}
	if(c >= 10 and c <= 12){
		while(t--){
			cin >> n >> q;
			for(int i = 1;i <= n;i++){
				cin >> val[i];
				qzh[i] = qzh[i-1] + val[i];
				pre[i] = i-1;
				nxt[i] = i+1;
			}
			pre[0] = 0;
			nxt[n+1] = n+1;
			for(int i = 1;i <= n;i++){
				cin >> lb[i];
			}
			for(int i = 1;i <= q;i++){
				for(int j = 1;j <= cnt;j++){
					pre[clp[j]] = max(0ll,clp[j]-1);
					nxt[cln[j]] = min(n+1ll,cln[j]+1);
				}
				cnt = 0;
				cin >> v >> p >> r;
				f = 1;
				ll cur = lower_bound(lb+1,lb+1+n,p)-lb;
				if(cur == n+1){
					cout << v << ' ';
					continue;
				}
				r -= lb[cur]-p;
				if(r < 0){
					cout << v << ' ';
					continue;
				}
				while(1){
					if(v >= val[cur]){
						v += val[cur];
						cnt += 1;
						cln[cnt] = pre[cur];
						clp[cnt] = nxt[cur];
						nxt[pre[cur]] = nxt[cur];
						pre[nxt[cur]] = pre[cur];
					}
					else{
						f += 1;
						f %= 2;
					}
					int to;
					if(v >= 30){
						if(f == 1){
							to = upper_bound(lb+1,lb+1+n,lb[cur]+r)-lb-1;
							cout << v + qzh[to]-qzh[cur] << ' ';
						}
						else{
							to = lower_bound(lb+1,lb+1+n,lb[cur]-r)-lb;
							cout << v + qzh[cur-1]-qzh[to-1] << ' ';
						}
						break;
					}
					if(f == 1){
						to = nxt[cur];
					}
					else{
						to = pre[cur];
					}
					if(to == 0 or to == n+1){
						cout << v << ' ';
						break;
					}
					r -= max(lb[to],lb[cur])-min(lb[to],lb[cur]);
					if(r < 0 or (v < val[cur] and v < val[to])){
						cout << v << ' ';
						break;
					}
					cur = to;
				}
			}
			cout << '\n';
		}
	}
	if(c >= 15 and c <= 17){
		while(t--){
			cin >> n >> q;
			for(int i = 1;i <= n;i++){
				cin >> val[i];
				qzh[i] = qzh[i-1] + val[i];
				ned[i] = max(ned[i-1],val[i] - qzh[i-1]);
			}
			for(int i = 1;i <= n;i++){
				cin >> lb[i];
			}
			for(int i = 1;i <= q;i++){
				cin >> v >> p >> r;
				ll mx1 = upper_bound(lb+1,lb+1+n,p+r)-lb-1;
				ll mx2 = upper_bound(ned+1,ned+1+n,v)-ned-1;
				cout << v + qzh[min(mx1,mx2)] << ' ';
			}
			cout << '\n';
		}
	}
}
