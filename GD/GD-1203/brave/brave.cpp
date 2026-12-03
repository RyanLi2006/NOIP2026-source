#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 5e5 + 5;
int qwq,n,q,a[N],sum[N],x[N],st1[N][20],st2[N][20],lg[N],b,y,lst;
void build(){
	for(int j = 1;j <= lg[n];j++){
		for(int i = 1;i + (1 << j) - 1 <= n;i++){
			st1[i][j] = max(st1[i][j - 1],st1[i + (1 << j - 1)][j - 1]);
			st2[i][j] = max(st2[i][j - 1],st2[i + (1 << j - 1)][j - 1]);
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	#ifndef LOCAL
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#endif
	cin >> qwq >> qwq;
	while(qwq--){
		cin >> n >> q;
		lg[0] = -1;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
			st1[i][0] = a[i] - sum[i - 1];
			st2[i][0] = a[i] + sum[i];
			lg[i] = lg[i >> 1] + 1;
		}
		for(int i = 1;i <= n;i++)cin >> x[i];
		build();
		while(q--){
			cin >> b >> y >> lst;
			int st = lower_bound(x + 1,x + n + 1,y) - x;
			int nw = y;
			int l = st,r = st - 1;
			while(true){
				// x[i] - nw <= lst
				// x[i] <= lst + nw
				int tr = r + 1;
				for(int k = lg[n];~k;k--){
					if(tr + (1 << k) - 1 > n)continue;
					if(x[tr + (1 << k) - 1] - nw <= lst && st1[tr][k] <= -sum[r] + b){
						tr += (1 << k);
					}
				}
				tr--;
				b += sum[tr] - sum[r];
				lst -= (x[tr + 1] - nw);
				nw = x[tr + 1];
//				cout << r << " " << tr << " " << lst << " " << b << endl;
				if(tr == n || lst < 0)break;
				// nw - x[i] <= lst
				// x[i] >= nw - lst
				int tl = l - 1;
				for(int k = lg[n];~k;k--){
					if(tl < (1 << k))continue;
					if(nw - x[tl - (1 << k) + 1] <= lst && st2[tl - (1 << k) + 1][k] <= sum[l - 1] + b){
						tl -= (1 << k);
					}
				}
				tl++;
				b += sum[l - 1] - sum[tl - 1];
				lst -= (nw - x[tl - 1]);
				nw = x[tl - 1];
//				cout << l << " " << ml << " " << tl << " " << lst << " " << b << endl;
				if(tl == 1 || lst < 0)break;
				if(tl == l && tr == r)break;
				l = tl,r = tr;
			}
			cout << b << " ";
		}
		cout << endl;
	}
}
