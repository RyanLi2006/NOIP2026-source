#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
ll zdgys(ll x,ll y){
	if(x%y == 0) return y;
	return zdgys(y,x%y);
}
ll x,y,ans;
int t;
int testc;
int main(){
//	freopen("1.in","r",stdin);
//	freopen("1.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> testc; 
	cin >> t;
	while(t--){
		cin >> x >> y;
		ll z = max(x,y)-min(y,x);
		if(x == y){
			cout << x << '\n';
			continue;
		}
		ans = min(x*y/zdgys(x,y),z*(x/z+1)*(y/z+1));
		if(z == 1){
			cout << ans << '\n';
			continue;
		} 
		int n[20],a[20],cnt;
		int now[20];
		memset(a,0,sizeof(a));
		memset(now,0,sizeof(now));
		int sum = 1;
		cnt = 0;
		for(ll i = 2;i*i <= z;i++){
			if(z%i == 0){
				n[++cnt] = i;
				while(z%i == 0){
					z /= i;
					a[cnt]++;
				}
				sum *= (a[cnt]+1);
			}
		}
		if(z != 1) n[++cnt] = z,a[cnt]++,sum *= 2;
//		for(int i = 1;i <= cnt;i++){
//			cout << n[i] << " " << a[i] << '\n';
//		}
//		cout << cnt << '\n';
		int p,k;
		ll c;
		for(int i = 1;i <= sum;i++){
			p = 1;
			while(now[p] == a[p]){
				now[p] = 0;
				p++;
			}
			now[p]++;
			k = 1;
			for(int j = 1;j <= cnt;j++){
				k *= pow(n[j],now[j]);
			}
			c = (k-x%k)%k;
			ans = min(ans,(x+c)*(y+c)/zdgys(x+c,y+c));
		}
		cout << ans << '\n';
	}
	return 0;
}

