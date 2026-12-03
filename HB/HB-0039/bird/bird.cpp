//#include<bits/stdc++.h>
#include<algorithm>
#include<iostream>
#include<cstring>
#include<iomanip>
#include<cstdio>
#include<string>
#include<vector>
#include<cmath>
#include<ctime>
#include<deque>
#include<queue>
#include<stack>
#include<list>
#include<set>
using namespace std;
constexpr const int N=5000,P=1e9+7;
int n,p,a[N+1],f[N+1];
int qpow(int base,int n){
	int ans=1;
	n=(n%(P-1)+P-1)%(P-1);
	while(n){
		if(n&1){
			ans=1ll*ans*base%P;
		}
		base=1ll*base*base%P;
		n>>=1;
	}
	return ans;
}
void dfs(int x,vector<int>&pl,set<vector<int>>&s,int cnt=0){
	if(x==n+1){
		s.insert(pl);
		return;
	}
	dfs(x+1,pl,s);
	auto backup=pl;
	for(int l=1;l<=f[x];l++){
		for(int r=f[x];r<=n;r++){
			for(int i=l;i<=r;i++){
				pl[i]=f[x];
			}
			dfs(x+1,pl,s,cnt);
			pl=backup;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ans=0;
		set<vector<int>>s;
		vector<int>pl(n+1);
		for(int i=1;i<=n;i++){
			pl[i]=a[i];
			f[i]=i;
		}
		do{
			dfs(1,pl,s);
		}while(next_permutation(f+1,f+n+1));
		for(auto &t:s){
			int sum=0;
			for(int x:t){
				sum=(sum+x)%(P-1);
			}
			ans=(ans+qpow(p,sum))%P;
		}
		cout<<ans<<'\n';
	}
	
	cout.flush();

	/*fclose(stdin);
	fclose(stdout);*/
	return 0;
}
/*
0 1
3 1
2 1 0

19
*/
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

3
28
19
*/
