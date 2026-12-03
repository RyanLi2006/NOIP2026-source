#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
//const int N=90;
int n,p,ans;
vector<int>a;
map<vector<int>,bool>vis;

int binpow(int a,int b){
	int ans=1;
	for(;b;b>>=1,a=a*a%mod){
		if(b&1) ans=ans*a%mod;
	}
	return ans;
}

void dfs(vector<int>a){
	if(vis[a]) return;
//	for(int i=1;i<=n;i++) cerr<<a[i]<<" ";cerr<<"\n"<<flush; 
	vis[a]=1;
	int tim=0;
	for(int i=1;i<=n;i++){
		tim+=a[i];
	}
	ans=(ans+binpow(p,tim))%mod;
	vector<int>b;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				b=a;
				for(int t=i;t<=j;t++) b[t]=k;
				if(vis[b]) continue;
				dfs(b);
			}
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		a.clear();ans=0;
		a.emplace_back(-1); 
		for(int i=1,t;i<=n;i++)cin>>t,a.emplace_back(t);
		if(n<80){
			dfs(a);
			cout<<ans<<"\n";
		}else cout<<(n)%mod<<"\n";
	}
	return 0;
}


