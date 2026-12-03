//luogu uid=803885 AFO 208
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=1e9+7;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%p;
		x=x*x%p,y>>=1;
	}
	return res;
}
set<vector<int>>res;
int c,t,n,pp;
void dfs(int lv,vector<int>ans){
	if(lv==4){
		res.insert(ans);
		return;
	}
	for(int l=0;l<=n-1;l++){
		for(int r=l;r<=n-1;r++){
			for(int i=l;i<=r;i++){
				vector<int>g=ans;
				for(int j=l;j<=r;j++)g[j]=i;
				dfs(lv+1,g);
			}
		}
	}
}
int calc(){
	int ss=0;
	for(auto x:res){
		int sum=0;
		for(auto y:x){
			sum+=y;
		}
		(ss+=qpow(pp,sum))%=p;
	}
	return ss;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>pp;
		vector<int>a(n);
		for(int i=0;i<n;i++)cin>>n;
		dfs(0,a);
		cout<<calc()<<'\n';
		res.clear();
	}
}
