#include<bits/stdc++.h>
#define int long long
#define ys ios::sync_with_stdio(0);
#define mc cin.tie(0);
#define zmdNB cout.tie(0);
#define endl "\n"
#define pb push_back
using namespace std;
const int N=2e5+10,mod=1e9+7;
int n,m,ans,Ca,t,p;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
map<vector<int>,bool> mp;
void dfs(vector<int> a){
	if(mp[a])return;
	mp[a]=1;
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	ans=(ans+ksm(p,sum))%mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int i=l;i<=r;i++){
				vector<int> b=a;
				for(int j=l;j<=r;j++)b[j]=i;
				dfs(b);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ys mc zmdNB
	cin>>Ca>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		mp.clear();
		vector<int> a(n+1,0);
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=6){
			vector<int> b=a;
			dfs(b);
			cout<<ans<<endl;
			continue;
		}
		else cout<<"ysNB\n";
	}
	return 0;
}

