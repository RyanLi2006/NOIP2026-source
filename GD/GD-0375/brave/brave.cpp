#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N = 2e5 + 9;
const ll mod = 998244353;
const ll inf = 2e15;
void solve(){
	int n,q;
	scanf("%d %d",&n,&q);
	vector<int>a(n),x(n);
	for(int i = 0;i < n;i++) scanf("%d",&a[i]);
	for(int i = 0;i < n;i++) scanf("%d",&x[i]);
	
	vector<ll>ans;
	while(q--){
		ll b,y,r;
		scanf("%lld %lld %lld",&b,&y,&r);
		auto beg = upper_bound(x.begin(),x.end(),y) - x.begin();
		if(beg == n){
			ans.push_back(b);
			continue;
		}
		int dir = 1,cnt = 0;
		int lst = y;
		int now = beg - 1;
		ll g = b;
		
		
		while(r > 0 && cnt <= 2){
			if(dir == 1){
				now++;
				if(now >= n) break;
				r -= abs(ll(x[now] - lst));
				if(r < 0) break;
				lst = x[now];
				if(g >= a[now]){
					g += (ll)a[now];
					cnt = 0;	
				}
				else{
					cnt++;
					dir = 0;
				}
			}
			else{
				now--;
				if(now < 0) break;
				r -= abs(ll(x[now] - lst));
				if(r < 0) break;
				if(g >= a[now]){
					g += (ll)a[now];
					cnt = 0;
					lst = x[now];
				}
				else{
					cnt++;
					dir = 1;
				}			
			}
		}
		ans.push_back(g);
	}
	for(auto x : ans){
		printf("%lld ",x);
	}
	printf("\n");
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}
