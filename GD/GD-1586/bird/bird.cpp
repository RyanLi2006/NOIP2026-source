#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10;
const int mod=1e9+7;
int a[N];
map<string,int>mp;
int n,p;
int ans=0;
int k(int x,int y){
	int ans1=1;
	while(y>0){
		if(y&1) ans1=ans1*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans1;
}
void getsum(){
	int num=0;
	for(int i=1;i<=n;i++){
		num+=a[i];
	}
	ans=(ans+k(p,num))%mod;
}
void init(){
	string s="";
	for(int i=1;i<=n;i++){
		s=s+char(a[i]+'0');
	}
	mp[s]++;
	if(mp[s]==1){
		getsum();
	}
}
void dfs(int x,int flag){
	if(x>n) {
		init();
		return ;
	}
	if(flag==0) {
		dfs(x+1,0);
		dfs(x+1,1);
		return ;
	}
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			string s="";
			for(int i=l;i<=r;i++){
				s=s+char(a[i]+'0');
				a[i]=x;
			}
			dfs(x+1,0);
			dfs(x+1,1);
			for(int i=l,j=0;i<=r;i++,j++){
				a[i]=s[j]-'0';
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		mp.clear();
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1,1);
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
