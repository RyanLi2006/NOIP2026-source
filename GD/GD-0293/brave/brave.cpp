#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int n,q,a[N],x[N],l[N],r[N],vis[N];
void subtask1(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> x[i],l[i] = i - 1,r[i] = i + 1;
	while(q--){
		int atk,id,tim,dir = 1;cin >> atk >> id >> tim;
		for(int i = 1; i <= n; i++) vis[i] = 0,l[i] = i - 1,r[i] = i + 1;
		int now = lower_bound(x + 1,x + n + 1,id) - x;
		//cout << now << '\n';
		tim -= abs(x[now] - id);
		while(tim >= 0 && now && now <= n){
			//cout << now << ' ' << tim << ' ' << atk << '\n';
			if((vis[now] && atk < a[now]) || tim < 0) break;
			//cout << "in" << now << ' ' << tim << ' ' << atk << '\n';
			vis[now] = 1;
			if(atk >= a[now]){
				r[l[now]] = r[now];
				l[r[now]] = l[now];
				atk += a[now];
			}
			else dir ^= 1;
			if(dir == 1) tim -= x[r[now]] - x[now],now = r[now];
			else tim -= x[now] - x[l[now]],now = l[now];
		}
		cout << atk << ' ';
	}
	cout << '\n';
}
int sum[N],val[N];
void subtask2(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++){
		cin >> a[i],sum[i] = sum[i - 1] + a[i];
		val[i] = max(val[i - 1],a[i] - sum[i - 1]);
	}
	for(int i = 1; i <= n; i++) cin >> x[i];
	while(q--){
		int atk,id,tim;cin >> atk >> id >> tim;
		int f1 = upper_bound(val + 1,val + n + 1,atk) - val - 1;
		int f2 = upper_bound(x + 1,x + n + 1,tim + id) - x - 1;
		if(f1 <= 0 || f2 <= 0) cout << atk << ' ';
		else cout << atk + sum[min(f1,f2)] << ' ';
	}
	cout << '\n';
}
void subtask3(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i],sum[i] = sum[i - 1] + a[i];
	for(int i = 1; i <= n; i++) cin >> x[i],l[i] = i - 1,r[i] = i + 1;
	while(q--){
		int atk,id,tim,dir = 1;cin >> atk >> id >> tim;
		int now = lower_bound(x + 1,x + n + 1,id) - x;
		int mil = now,mxr = now;
		tim -= abs(x[now] - id);
		while(tim >= 0 && now && now <= n){
			if((vis[now] && atk < a[now]) || tim < 0) break;
			if(atk >= 30){
				if(dir == 1){
					int f = upper_bound(x + 1,x + n + 1,tim + x[now]) - x - 1;
					atk += sum[max(f,now - 1)] - sum[now - 1];
				}
				else{
					int f = lower_bound(x + 1,x + n + 1,x[now] - tim) - x - 1;
					atk += sum[now] - sum[min(now,f)];
				}
				break;
			}
			mil = min(mil,now);
			mxr = max(mxr,now);
			vis[now] = 1;
			if(atk >= a[now]){
				r[l[now]] = r[now];
				l[r[now]] = l[now];
				atk += a[now];
			}
			else dir ^= 1;
			if(dir == 1) tim -= x[r[now]] - x[now],now = r[now];
			else tim -= x[now] - x[l[now]],now = l[now];
		}
		cout << atk << ' ';
		for(int i = max(1ll,mil - 1); i <= min(n,mxr + 1); i++) vis[i] = 0,l[i] = i - 1,r[i] = i + 1;
	}
	cout << '\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int C,_;cin >> C >> _;
	if(C <= 9) while(_--) subtask1();
	if(C >= 15 && C <= 17) while(_--) subtask2();
	if(C >= 10 && C <= 12) while(_--) subtask3();
	return 0;
} 
