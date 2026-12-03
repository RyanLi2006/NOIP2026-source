#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const int mod=1e9+7;
const int N=5050;
int c,t;
ll n,p;
int a[N];
//int f[N];
//int C[N][N];
bool vis[N];
void solve_16(){
	for (int state=0;state<(1<<n);state++){
		for (int i=0;i<n;i++){
			
		}
	}
}
int b[N];
ll hs(){
	ll sum=0;
	for (int i=1;i<=n;i++){
		sum=sum*(n+2)+b[i];
	}
	return sum;
}
unordered_map<ll,bool> mp;
ll ans=0;
ll powp[N];
//int tmp[N];
void dfs(){
	if (mp[hs()]) return;
	mp[hs()]=1;
	int sum=0;
	for (int i=1;i<=n;i++){
		sum+=b[i];
	}
	(ans+=powp[sum])%=mod;
//	for (int i=1;i<=n;i++) cout << b[i] << ' ';
//	cout << endl;
//	cout << sum << endl;
	int tmp[20];
	for (int i=1;i<=n;i++){
		tmp[i]=b[i];
	}
	for (int k=1;k<=n;k++){
		for (int i=1;i<=k;i++){
			for (int j=k;j<=n;j++){
				for (int t=1;t<=n;t++) b[t]=tmp[t];
				for (int t=i;t<=j;t++){
					b[t]=k;
				}
				dfs();
			}
		}
	}
	
}
void solve_6(){
	powp[0]=1;
	for (int i=1;i<=n*n;i++) powp[i]=powp[i-1]*(ll)p%mod; 
	ans=0;
	dfs();
	cout << ans << '\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
//	C[0][0]=1;
//	for (int i=1;i<N;i++){
//		C[i][0]=1;
//		for (int j=1;j<N;j++){
//			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
//		}
//	}
//	for (int i=1;i<N;i++){
//		ll sum=0;
//		for (int j=1;j<=i;j++){
//			sum=(sum+C[i-1][j-1]*C[i][j]%mod)%mod; 
//		} 
//		f[i]=sum;
//	}
	while(t--){
		cin >> n >> p;
		mp.clear();
		for (int i=1;i<=n;i++){
			cin >> a[i];
			b[i]=a[i];
		}
//		for (int i=1;i<=n;i++){
//			cout << f[i] << ' ';
//		}
//		cout << endl;
		if (n<=20){
			solve_6();
			continue;
		}
	}


	return 0;
}
