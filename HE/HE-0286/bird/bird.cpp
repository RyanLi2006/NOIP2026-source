#include<bits/stdc++.h>
using namespace std;
#define int long long
set<vector<int>> s;
const int mod=1e9+7;
int c,t,n,p,a[5010];
int qpow(int a,int b){
	int ans=1;
	while(b>0){
		if(b%2==1){
			ans=ans*a%mod;
		}
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
void dfs(int x,vector<int> res){
	if(x>n){
		s.insert(res);
		return;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			for(int k=1;k<=n;k++){
				vector<int> tmp=res;
				for(int l=j;l<=k;l++){
					tmp[l]=i;
				}
				s.insert(tmp);
				dfs(x+1,tmp);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int T=1;T<=t;T++){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		vector<int> tmp(n+10);
		for(int i=1;i<=n;i++){
			tmp[i]=a[i];
		}
		dfs(1,tmp);
		cout<<qpow(p,s.size())<<"\n";
		for(const vector<int> &x:s){
			for(const int &y:x){
				cerr<<y<<" ";
			}
			cerr<<"\n";
		}
	}
	return 0;
} 
