#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
int c,t,n,p,ans,s[5001];
vector<int> sp;
map<vector<int>,int> mp;
int qpow(int x,int b){
	int a=x,res=1;
	while(b){
		if(b&1)res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
void dfs1(int step,int lst,int sum){
	if(step==n+1){
		if(mp[sp])return ;
		mp[sp]=1;
		//cout<<sum<<"\n";
		ans=(ans+qpow(p,sum))%mod;
		return ;
	}
	if(lst==-1){
		sp[step]=s[step];
		dfs1(step+1,-1,sum+s[step]);
		for(int i=step;i<=n;i++){
			sp[step]=i;
			dfs1(step+1,i,sum+i);
		}
	}
	else {
		if(lst<step){
			sp[step]=lst;
			dfs1(step+1,lst,sum+lst);
			sp[step]=step;
			dfs1(step+1,step,sum+step);
			sp[step]=s[step];
			dfs1(step+1,-1,sum+s[step]);
		}
		else {
			sp[step]=lst;
			dfs1(step+1,lst,sum+lst);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	sp.resize(5001);
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>s[i];
		}
		dfs1(1,-1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
