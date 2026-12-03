#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;

int c,T,ans,www;
int n,p,a[1000010],v[1000010];

int pf(int a,int b){
	int ans = 1;
	while(b){
		if(b&1)ans = ans * a % mod;
		a = a * a % mod;
		b/=2;
	}
	return ans;
}

void dfs(int step ,int sum){
	int vis = sum;
	if(step==n+1){
		if(v[sum])
			return ;
		else 
			v[sum] = 1;
			int cnt = 0;
		for(int i=1;i<=n;i++){
			int h = sum%10;
			sum/=10;
			cnt += h;
		}
		ans = (ans+pf(p,cnt))%mod;
	}
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++){
					sum -= (sum%pf(10,k+1))/pf(10,k)*pf(10,k);
					sum += i*pf(10,k);
				}
				dfs(step+1,sum);
				sum = vis;
			}
		}
	}
}

signed main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
// 	cout.tie(0);
	
	cin >> c >> T;
	while(T--){
		memset(v,0,sizeof(0));
		ans = www = 0;
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			v[i] = a[i];
			www += a[i];
			www*=10;
		}
		dfs(1,www);
		cout << ans;
	}
	return 0;
}
