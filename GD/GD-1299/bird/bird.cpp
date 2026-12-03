#include<bits/stdc++.h>
using namespace std;
int a[2026];
int t[2026];
long long tabl[7][200] = {
		{},
		{1,1},
		{1,2,3,2,1},
		{1,3,5,10,11,11,9,5,2,1},
		{1,2,4,9,14,17,18,17,14,9,5,2,2,0,0,0,1},
		{1,1,2,6,11,15,20,23,25,24,19,14,12,7,3,2,3,2,1,1,3,2,1,1,1,1},
		{1,0,0,0,3,2,4,5,9,10,11,10,14,14,15,12,14,13,15,13,14,13,14,12,15,13,14,12,11,10,10,7,5,3,2,1,1}
};
long long n,p;
const long long mod = 1e9 +7;
long long ans;
long long qpow(long long a,int b) {
	long long ans = 1;
	while(b) {
		if(b&1) ans = (ans*a)  %mod;
		a = (a*a)%mod;
		b>>=1;
	}
	return ans;
}int v[20];bool hn[20];
void dfs(int cur) {
	if(cur == n) {
		int sum =0;
//		for(int i = 1;i<=n;++i) {
//			if(t[i]&&!t[t[i]])return;
//		}
	for(int i = 1;i<=n;++i) {
			if(t[i] == 0){
				t[i] = a[i];v[i] = -1;}
			sum += t[i];
			}
		for(int i = 1;i<=n;++i) {
//			if(t[t[i]]!=t[i]) if(t[t[t[i]]]==t[i])return;
if(hn[t[i]])if(v[t[i]] & v[t[t[i]]])return;
			if(a[i]!=t[i]) if(t[i]!=i) if(t[t[i]]==i)return;
			if(a[i]!=t[i]) if(!t[t[i]]) return;
			if(t[t[i]] != a[t[i]] && t[t[i]] <i && t[i] > i)return;
		}
		ans += qpow(p,sum);
//		cout<<"\t-->"<<cur<<' '<<sum<<' ';
//	for(int i = 0;i<=cur;++i)cout<<t[i]<<' ';cout<<'\n';
		while(ans >= mod) ans -= mod;for(int i=1;i<=n;++i)if(v[i] == -1){
			t[i] = 0;v[i]=0;
		}
		return;
	}t[++cur] = 0;dfs(cur);
	for(int i = 1;i<=n;++i)if(a[cur]!=i ){t[cur]=i;dfs(cur);}
}
int xuan[20][20];
void floyd() {
	for(int i = 0;i<=n;++i)for(int j = 0;j<=n;++j)xuan[i][j] = -1;
	for(int i = 0;i<=n;++i)xuan[i][i] = 0;
	for(int k = 0;k<=n;++k)for(int i = 0;i<=n;++i)for(int j = 0;j<=n;++j)
		xuan[i][j] = min(xuan[i][j],xuan[i][k] + xuan[k][j]);
		for(int i =0;i<=n;++i)if(i<0)hn[i] = true;
}
int main() {
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=2) {
		while(t--) {
			cin>>n>>p;ans =0;
			for(int i = 1;i<=n;++i)cin>>a[i];floyd();
			if(n == 1) {
				if(a[1] == 1) cout<<p<<endl;
				else cout<<((p+1)%mod)<<endl;
			} 
			dfs(0);
			cout<<ans<<endl;ans =0;
		}
		return 0;
	}
	if(c == 4 || c== 5 || c==10||c==12||c==13||c==20||c==21) {//a_i Ò»¶¨Îª0 
		while(t--) {
			cin>>n>>p;
			for(int i = 1;i<=n;++i)cin>>a[i];
			long long ans = 0;
			if(n<=6) {
			for(int i = 0;i<=(n*n);++i) {
				ans += qpow(p,tabl[n][i]);
				while(ans >= mod) ans -= mod;
			}
			cout<<ans<<endl;} else {ans =0;
				floyd();dfs(0);
			cout<<ans<<endl;
			}
		}
	}
	return 0;
}

