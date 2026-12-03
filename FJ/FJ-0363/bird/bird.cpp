#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6+5;
const int mod = 1e9+7;

int ksm(int a,int b){
	int ans = 1;
	while(b){
		if(b&1==1){
			ans = ans*a%mod;
		}
		b = b>>1;
		a = a*a%mod;
	}
	return ans;
}

int n,p,a[10],ans,b[N];

void dfs(int x){
	if(x == n+1){
		int sum = 0;
		for(int i=1;i<=n;i++){
			sum += b[i];
			if(b[i]==a[i] || a[i]==i)continue;
			if(a[i]==0 && b[i] != 0)return;
			if(i < a[i]){
				for(int j=i+1;j<=a[i];j++){
					if(a[j] == j || a[j] == a[i])continue;
					if(a[j] <= i || a[j]==0)return;
				}
			}else{
				for(int j=a[i];j<i;j++){
					if(a[j] == j || a[j] == a[i])continue;
					if(a[j] >= i || a[j]==0)return;
				}
			}			
		}
		ans = (ans + ksm(p,sum))%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
	return;
}

void solve(){
	cin >> n >> p;
	for(int i=1;i<=n;i++){
		cin >> b[i];
	}
	dfs(1);
	cout << ans << '\n';
	return;
}

signed main(){	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,T = 1;
	cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
}
