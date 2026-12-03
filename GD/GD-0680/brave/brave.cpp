#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair <ll,ll> pll;
#define mp make_pair

ll emt_bless_me(ll rp){return rp++;}

const int N = 5e5 + 5;

ll c,T,n,q,lg[N] = {-1},atk[N],a[N][20],x[N],sum[N];

ll query(ll l,ll r){
	int len = lg[r - l + 1];
	return max(a[l][len],a[r - (1 << len) + 1][len]);
}

ll rbs(ll L,ll R,ll b,ll y,ll t){
	ll l = L,r = R,mid = (L + R) >> 1;
	while(l <= r){
		mid = (l + r) >> 1;
		//cout<<"L:"<<L<<"mid:"<<mid<<"query:"<<query(L,mid)<<"x[mid]:"<<x[mid]<<'\n';
		if(query(L,mid) <= b && t >= x[mid] - y){
			l = mid + 1;
			//cout<<"l:"<<l<<'\n';
		}
		else{
			r = mid - 1;
			//cout<<"r:"<<r<<'\n';
		}
	}
	return r;
}

ll lbs(ll L,ll R,ll b,ll y,ll t){
	ll l = L,r = R,mid = (L + R) >> 1;
	while(l <= r){
		mid = (l + r) >> 1;
		//cout<<"R:"<<R<<"mid:"<<mid<<"query:"<<query(mid,R)<<"x[mid]:"<<x[mid]<<'\n';
		if(query(mid,R) <= b && t >= y - x[mid]){
			r = mid - 1;
			//cout<<"r:"<<r<<'\n';
		}
		else{
			l = mid + 1;
			//cout<<"l:"<<l<<'\n';
		}
	}
	return l;
}

int main(){
	cin.tie(nullptr) -> ios_base::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i = 1;i <= n;i++)lg[i] = lg[i / 2] + 1;
	cin>>c>>T; 
	while(T--){
		memset(a,0,sizeof(a));
		cin>>n>>q;
		for(int i = 1;i <= n;i++){
			cin>>atk[i];
			a[i][0] = atk[i];
			sum[i] = sum[i - 1] + atk[i];
		}
		for(int i = 1;i <= lg[n];i++){
			for(int j = 1;j + (1 << i) - 1 <= n;j++){
				a[j][i] = max(a[j][i - 1],a[j - (1 << (i - 1))][i - 1]);
			}
		}
		for(int i = 1;i <= n;i++)cin>>x[i];
		while(q--){
			ll b,y,t;
			cin>>b>>y>>t;
			if(y > x[n]){
				if(q)cout<<b<<' ';
				else cout<<b<<'\n';
				continue;
			}
			ll br = lower_bound(x + 1,x + n + 1,y) - x,bl = br - 1;
			//cout<<bl<<' '<<br<<'\n';
			bool flag = 1;// <-0 ->1
			while(atk[bl] <= b || atk[br] <= b){
				if(flag){
					//cout<<"y:"<<y<<'!'<<'\n';
					if(y > x[n]){
						if(q)cout<<b<<' ';
						else cout<<b<<'\n';
						break;
					}
					if(atk[br] <= b){
						if(t >= x[br] - y){
							ll now = rbs(br,n,b,y,t);
							//cout<<now<<'!'<<'\n';
							t -= x[now] - y;
							y = x[now];
							b += sum[now] - sum[bl];
							br = now + 1;
							if(now == n){
								if(q)cout<<b<<' ';
								else cout<<b<<'\n';
								break;
							}
						}
						else{
							if(q)cout<<b<<' ';
							else cout<<b<<'\n';
							break;
						}
						if(atk[br] > b){
							if(t >= x[br] - y){
								t -= x[br] - y;
								y = x[br];
								flag = 0;
							}
							else{
								if(q)cout<<b<<' ';
								else cout<<b<<'\n';
								break;
							}
						}
					}
					else{
						if(t >= x[br] - y){
							t -= x[br] - y;
							y = x[br];
							flag = 0;
						}
						else{
							if(q)cout<<b<<' ';
							else cout<<b<<'\n';
							break;
						}
					}
				}
				else{
					if(y < x[1]){
						if(q)cout<<b<<' ';
						else cout<<b<<'\n';
						break;
					}
					if(atk[bl] <= b){
						if(t >= y - x[bl]){
							ll now = lbs(1,bl,b,y,t);
							//cout<<now<<'!'<<'\n';
							t -= y - x[now];
							y = x[now];
							b += sum[bl] - sum[now - 1];
							bl = now - 1;
							if(now == 1){
								if(q)cout<<b<<' ';
								else cout<<b<<'\n';
								break;
							}
						}
						else{
							if(q)cout<<b<<' ';
							else cout<<b<<'\n';
							break;
						}
						if(atk[bl] > b){
							if(t >= y - x[bl]){
								t -= y - x[bl];
								y = x[bl];
								flag = 1;
							}
							else{
								if(q)cout<<b<<' ';
								else cout<<b<<'\n';
								break;
							}
						}
					}
					else{
						if(t >= y - x[bl]){
							t -= y - x[bl];
							y = x[bl];
							flag = 1;
						}
						else{
							if(q)cout<<b<<' ';
							else cout<<b<<'\n';
							break;
						}
					}
				}
			}
			if(atk[bl] > b && atk[br] > b){
				if(q)cout<<b<<' ';
				else cout<<b<<'\n';
			}
		}
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
