#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 5e5 + 10,BLOCK = 1013;
const ll INF = 1e18;
int c,t,n,q,belong[N],st[N / BLOCK + 5],ed[N / BLOCK + 5];
ll a[N],x[N],fx[N],sum[N];
vector<pair<ll,int>>L[N / BLOCK + 5],R[N / BLOCK + 5];
inline ll solve(ll b,ll y,ll r){
	int pos = lower_bound(x + 1,x + 1 + n,y) - x;
	r -= (x[pos] - y);
	if(r < 0) return b;
	int ls = pos - 1,rs = pos,dict = 0;
	while(1){
//		cout << "ls=" << ls << ",rs=" << rs << ",r=" << r << ",dict=" << dict << "\n";
		if(dict == 0){
			if(rs <= ed[belong[pos]]){
				if(b + sum[rs - 1] - sum[ls] >= a[rs]){
					r -= (x[rs + 1] - x[rs]);
					++rs;
					if(r < 0) return b + sum[rs - 1] - sum[ls];
				}else if(b + sum[rs - 1] - sum[ls] >= a[ls]){
					r -= (x[rs] - x[ls]);
					dict = 1;
					if(r < 0) return b + sum[rs - 1] - sum[ls];
				}else return b + sum[rs - 1] - sum[ls];
			}else{
				if(belong[pos] == belong[n]) return b + sum[rs - 1] - sum[ls];
				int to = upper_bound(R[belong[pos] + 1].begin(),R[belong[pos] + 1].end(),make_pair(b + sum[ed[belong[pos]]] - sum[ls],n + 1013)) - R[belong[pos] + 1].begin();
//				cout << "R.size=" << R[belong[pos] + 1].size() << ",to=" << to << ",x=" << x[R[belong[pos] + 1][to - 1].second] << "\n";
				r -= x[R[belong[pos] + 1][to - 1].second + 1] - x[rs];
				if(r < 0){
					r += x[R[belong[pos] + 1][to - 1].second + 1] - x[rs];
//					while(r >= 0){
//						r -= x[rs + 1] - x[rs];
//						++rs;
//					}
					rs = upper_bound(x + 1,x + 1 + n,r + x[rs]) - x;
					return b + sum[rs - 1] - sum[ls];
				}rs = R[belong[pos] + 1][to - 1].second + 1;
				if(rs == n + 1) return b + sum[rs - 1] - sum[ls];
				if(b + sum[rs - 1] - sum[ls] >= a[ls]){
					r -= (x[rs] - x[ls]);
					dict = 1;
					if(r < 0) return b + sum[rs - 1] - sum[ls];
				}else return b + sum[rs - 1] - sum[ls];
			}
		}else{
			if(ls >= st[belong[pos]]){
				if(b + sum[rs - 1] - sum[ls] >= a[ls]){
					r -= (x[ls] - x[ls - 1]);
					--ls;
					if(r < 0) return b + sum[rs - 1] - sum[ls];
				}else if(b + sum[rs - 1] - sum[ls] >= a[rs]){
					r -= (x[rs] - x[ls]);
					dict = 0;
					if(r < 0) return b + sum[rs - 1] - sum[ls];
				}else return b + sum[rs - 1] - sum[ls];
			}else{
				if(belong[pos] == belong[1]) return b + sum[rs - 1] - sum[ls];
				int to = upper_bound(L[belong[pos] - 1].begin(),L[belong[pos] - 1].end(),make_pair(b + sum[rs - 1] - sum[st[belong[pos]] - 1],n + 1013)) - L[belong[pos] - 1].begin();
//				cout << "to=" << to << ",L=" << L[belong[pos] - 1][to - 1].second - 1 << ",?=" << b + sum[rs - 1] - sum[st[belong[pos]] - 1] << "\n";
				r -= x[ls] - x[L[belong[pos] - 1][to - 1].second - 1];
				if(r < 0){
					r += x[ls] - x[L[belong[pos] - 1][to - 1].second - 1];
//					while(r >= 0){
//						r -= x[ls] - x[ls - 1];
//						--ls;
//					}
					ls = n - (upper_bound(fx + 1,fx + 1 + n,r + fx[n - ls + 1]) - fx) + 1;
//					cout << "ls=" << ls << "\n";
					return b + sum[rs - 1] - sum[ls];
				}ls = L[belong[pos] - 1][to - 1].second - 1;
				if(ls == 0) return b + sum[rs - 1] - sum[ls];
				if(b + sum[rs - 1] - sum[ls] >= a[rs]){
					r -= (x[rs] - x[ls]);
					dict = 0;
					if(r < 0) return b + sum[rs - 1] - sum[ls];
				}else return b + sum[rs - 1] - sum[ls];
			}
		}
	}return 5201013;
}signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	int Furina = 0;
	while(t--){
		++Furina;
		cin >> n >> q;
		for(int i = 1;i <= n;++i) cin >> a[i],sum[i] = sum[i - 1] + a[i];
		x[0] = -INF;x[n + 1] = INF;fx[0] = INF;fx[n + 1] = -INF;
		for(int i = 1;i <= n;++i) cin >> x[i],fx[i] = -x[i];
		reverse(fx + 0,fx + n + 2);
		for(int i = 1;i <= n;++i){
			belong[i] = (i - 1) / BLOCK + 1;
			if(i == 1 || belong[i] != belong[i - 1]) st[belong[i]] = i;
			ed[belong[i]] = i;
		}for(int i = 1;i <= belong[n];++i){
			L[i].clear(),R[i].clear();
			R[i].emplace_back(make_pair(0,st[i] - 1));
			R[i].emplace_back(make_pair(a[st[i]],st[i]));
			ll A = a[st[i]];
			for(int j = st[i] + 1;j <= n;++j){
				ll s = sum[j - 1] - sum[st[i] - 1];
				if(A + s >= a[j]) R[i].back().second = j;
				else A = a[j] - s,R[i].emplace_back(make_pair(A,j));
			}R[i].emplace_back(make_pair(INF,n + 1));
			L[i].emplace_back(make_pair(0,ed[i] + 1));
			L[i].emplace_back(make_pair(a[ed[i]],ed[i]));
			A = a[ed[i]];
			for(int j = ed[i] - 1;j >= 1;--j){
				ll s = sum[ed[i]] - sum[j];
				if(A + s >= a[j]) L[i].back().second = j;
				else A = a[j] - s,L[i].emplace_back(make_pair(A,j));
			}L[i].emplace_back(make_pair(INF,0));
//			cout << "i=" << i << ",st=" << st[i] << ",ed=" << ed[i] << "\n";
//			for(auto e : R[i]) cout << "R:e=(" << e.first << "," << e.second << ")\n";
//			for(auto e : L[i]) cout << "L:e=(" << e.first << "," << e.second << ")\n";
		}
//		if(Furina == 97){
//			printf("%d %d\n",n,q);
//			for(int i = 1;i <= n;++i) printf("%lld ",a[i]);
//			puts("");
//			for(int i = 1;i <= n;++i) printf("%lld ",x[i]);
//			puts("");
//		}		
		
		for(int person = 1;person <= q;++person){
			ll b,y,r;cin >> b >> y >> r;
			cout << solve(b,y,r) << " ";
//			if(Furina == 97){
//				printf("%lld %lld %lld\n",b,y,r);
//			}
		}
		cout << "\n";

	}return 0;
}
/*
0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000


0 1
6 6
1 1 8 2 1 1 
-6 -4 -2 0 2 4 
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000
*/