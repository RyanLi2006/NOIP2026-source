#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define lep(i,a,b) for(int i = a,ed##i = b;i <= ed##i; ++i)
#define rep(i,a,b) for(int i = a,ed##i = b;i >= ed##i; --i)
int rd(){
	int res = 0,f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
	return res * f;
}
const int N = 507,mod = 1e9 + 7;
int n,p,a[N],ans,dp[N][N*N],tmp[N];
int qpow(int a,int b){
	int res = 1;
	while(b){
		if(b & 1) res =  res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}return res % mod;
}
int g[10][10];
int calc(){
	int las = 0;
	bool fl = true;
	lep(i,1,n) if(tmp[i] != a[i]) fl = false;
	if(fl) return 1;
	else return false;
}
void dfs(int cnt){
	if(cnt == n){
		bool fl =  calc();
		if(!fl) return; 
		int sum = 0;
		lep(i,1,n) sum += tmp[i];
		if(fl){
			ans = (ans + qpow(p,sum)) % mod;
		}
		return; 
	}
	lep(i,0,n){
		tmp[cnt + 1] = i;
		dfs(cnt + 1);
	}
}
void sol(){
	n = rd(),p = rd(),ans = 0;
	lep(i,1,n) a[i] = rd();
	dfs(0);	
	cout << ans << '\n';
}
signed main( void ){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int Case = rd(),Test = rd();
	while(Test --){
		sol();
	}
	return 0; 
}
/*
0 3
1 2
0 
2 2
1 2
3 1
2 1 0
*/
