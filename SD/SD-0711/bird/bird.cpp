#include<bits/stdc++.h>
using namespace std;
#define int long long
/*====================*/
const int N=1e6+10;
const int M=1e6+10;
/*====================*/
const int MOD=1e9+7;
const int INF=0x3f3f3f3f;
/*====================*/
int ksm(int x,int y){
	int ans=1;
	while(y){
		if(y&1){
			ans=ans*x;
			ans%=MOD;
		}
		x=x*x;
		x%=MOD;
		y/=2;
	}
	return ans;
}
/*====================*/
int n,a[N],ans,p;
map<vector<int>,bool> mp;
vector<int> b;
void dfs(int x){
	if(mp[b])return;
	mp[b]=1;
	int cnt=0;
	for(auto x:b)cnt+=x;
	ans+=ksm(p,cnt);
	ans%=MOD;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				vector<int> c=b;
				for(int j=l-1;j<r;j++)b[j]=i;
				dfs(x+1);
				b=c;
			}
		}
	}
}
/*====================*/
void Solve(){
	cin>>n>>p;
	ans=0;
	b.clear();
	for(int i=1;i<=n;i++)cin>>a[i],b.push_back(a[i]);
	dfs(1);	
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c;
	cin>>c;
	int T=1;cin>>T;
	while(T--)Solve();
	return 0;
}

