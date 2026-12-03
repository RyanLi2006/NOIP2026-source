#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N = 1000005;
ll n , q , a[N] , x[N],sum[N] , c,dd[N] , xd[N];
struct Node{
	ll w , x;
};
struct Node1{
	ll index , b , y ,r , ans;
}kk[N];
bool cmp(Node1 cd, Node1 cd1){
	return cd.index < cd1.index;
} 
bool cmp1(Node1 cd , Node1 cd1){
	return cd.b < cd1.b;
}
void solve(){
	scanf("%lld%lld",&n,&q);
	sum[0] = 0;
	for(int i = 1 ; i <= n ; i++){
		scanf("%lld",&a[i]);
		sum[i] = sum[i - 1] + a[i];
	}
	for(int i = 1 ; i <= n ; i++){
		scanf("%lld",&x[i]);
	}
	if(c >= 15){
		for(int i = 1 ; i <= q ; i++){
			kk[i].index = i;
			scanf("%lld%lld%lld",&kk[i].b,&kk[i].y,&kk[i].r);
		}
		sort(kk + 1 , kk + q + 1 , cmp1);
		ll now_id = 1;
		ll now_sum = 0;
		for(int i = 1 ; i <= q ; i++){
			while(a[now_id] <= now_sum + kk[i].b && now_id <= n){
				now_sum += a[now_id];
				now_id++;
			}
			int r1 = now_id - 1;
			int l1 = 1;
			ll ans = 0;
			while(l1 <= r1){
				int mid = (l1+ r1) / 2;
				if(x[mid] - kk[i].y <= kk[i].r){
					ans = mid;
					l1 = mid + 1;
				}else{
					r1 = mid - 1;
				}
			}
			kk[i].ans = sum[ans] + kk[i].b;
		}
		sort(kk + 1 , kk + q + 1 , cmp);
		for(int i = 1 ; i <= q ; i++){
			cout << kk[i].ans << " ";
		}
		cout << endl;
		return ;
	}
	while(q--){
		ll b , y , r;
		scanf("%lld%lld%lld",&b,&y,&r);
		deque<Node> v[2];
		for(int i = 1 ; i <= n ; i++){
			if(x[i] < y){
				v[0].push_back({a[i] , x[i]});
			}else{
				v[1].push_back({a[i] , x[i]});
			}
		}
		ll now_stage = 1;
		ll rv = 0;
		ll ccd = 0;
		while(r > 0){
//			cout << r << endl;
			if(v[now_stage].size() == 0){
				printf("%lld ",b);
				ccd = 1;
				break;
			}
			if(b >= v[now_stage].front().w){
				r -= abs(y - v[now_stage].front().x);
				y = v[now_stage].front().x;
				if(r >= 0){
					b += v[now_stage].front().w;
				}
				v[now_stage].pop_front();
				rv = 0;
			}
			else{
				now_stage = (now_stage + 1) % 2;
				rv++;
				if(rv == 3){
					break;
				}
			}
		}
		if(ccd == 0)printf("%lld ",b);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	cin >> c >> T;
	while(T--){
		solve();
	}
}
