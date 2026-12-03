#include <bits/stdc++.h>
using namespace std;
#define i64 long long 
#define MOD 1000000007
i64 qpow(i64 a,i64 b){
	i64 res=1;
	while (b){
		if (b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1; 
	}
	return res;
}
int n,p;
int a[10];
map<vector<int>,int> cnt;
int b[10];
vector<int> c;
void dfs(int dep){
	if (dep==n+1){
		cnt[c]++;
		return;	
	}
	vector<int> nxt=c;
	dfs(dep+1);
	c=nxt;
	for (int i = 1;i <= b[dep];i ++){
		for (int j = b[dep];j <= n;j ++){
			for (int k = i;k <= j;k ++) c[k]=b[dep];	
			dfs(dep+1);
			c=nxt;
		}
	}
}
int main(){
#ifndef LOCAL
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin >>C>>T;
	while (T--){
		cin >>n>>p;
		for (int i = 1;i <= n;i ++) cin >>a[i];
		cnt.clear();
		for (int i = 1;i <= n;i ++) b[i]=i;
		c.resize(n+5);
		do{
			for (int i = 1;i <= n;i ++) c[i]=a[i];
			dfs(1);
		}while (next_permutation(b+1,b+n+1));
		i64 ans=0;
		for (auto o:cnt){
			int s=0;
//			for (int i = 1;i <= n;i ++) cout <<o.first[i]<<' ';
//			cout <<'\n';
			for (int i = 1;i <= n;i ++) s+=o.first[i];
			ans=(ans+qpow(p,s))%MOD;
		}
		cout <<ans<<'\n'; 
	}
	return 0;
}
