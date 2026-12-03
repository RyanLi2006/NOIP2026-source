#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define mod (1000000007)
int n,p,a[5005],pw[5005],sum;
unordered_map<int,int> mp;
bool check(vector<int> x){
	int o=0;
	for(int i=1;i<=n;i++) o=o*(n+2)+x[i-1];
	if(mp.count(o)) return 1;
	mp[o]=1;
	return 0;
}
void dfs(vector<int> vec){
	if(check(vec)) return;
	{
		int res=1;
		for(int i=1;i<=n;i++) res=res*pw[vec[i-1]]%mod;
		sum=(sum+res)%mod;
	}
	for(int i=1;i<=n;i++){
		for(int l=0;l<i;l++){
			for(int r=i-1;r<n;r++){
				vector<int> o=vec;
				for(int k=l;k<=r;k++) o[k]=i;
				dfs(o);
			}
		}
	}
}
int get(int l,int r){
	sum=0;
	vector<int> vec(n,0);
	for(int i=0;i<n;i++) vec[i]=a[i+1];
	dfs(vec);
	return sum;
}
void Solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
	mp.clear();
	cout<<get(1,n)<<endl;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) Solve();
	return 0;
}
/*
0 1
3 1
2 1 0
*/
