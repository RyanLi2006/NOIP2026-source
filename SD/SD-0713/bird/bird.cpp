#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=1e9+7;
const int base=107;
int c,t;
int n,p;
int b[N];
long long ans=0;
map<unsigned long long,int> mp;
int hashing(){
	unsigned long long num=0;
	for(int i=1;i<=n;i++){
		num*=base;
		num+=b[i];
	}
	return num;
}
void dfs(){
	if(mp[hashing()]==0){
//		for(int i=1;i<=n;i++){
//			cout<<b[i]<<' '; 
//		}
//		cout<<'\n';
		mp[hashing()]=1;
		long long sum=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=b[i];j++){
				sum*=p;
				sum%=mod; 
			}
		}
		ans+=sum;
		ans%=mod;
		for(int p=1;p<=n;p++){
			for(int l=p;l>=1;l--){
				for(int r=p;r<=n;r++){
					int lst[N]={0};
					for(int i=l;i<=r;i++){
						lst[i]=b[i];
						b[i]=p;
					} 
					dfs();
					for(int i=l;i<=r;i++){
						b[i]=lst[i];
					} 
				}
			}
		} 
	} 
}
void solve(){
	mp.clear();
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	dfs();
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
	}
	return 0;
}
/*
0 5
6 6
1 1 1 1 1 1
6 6
1 2 3 4 5 6
6 6
2 3 4 5 6 0
6 6
6 5 4 3 2 1
6 6
0 2 2 5 1 4
*/ 
