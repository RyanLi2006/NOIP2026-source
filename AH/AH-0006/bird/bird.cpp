#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
int tid,t,n,p,ans;
vector<int> a;
map<vector<int>,bool> mp;
ll power(ll x,ll k){
	ll cnt=1;
	for(ll i=k;i;i>>=1){
		if(i&1) cnt=cnt*x%mod;
		x=x*x%mod;
	}
	return cnt;
}
void dfs(vector<int> v){
	mp[v]=1;
	int cnt=0;
	for(int i=1;i<=n;i++){
		cnt+=v[i];
	}
	ans=(ans+power(p,cnt))%mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				vector<int> vv(v);
				for(int i=l;i<=r;i++) vv[i]=x;
				if(!mp.count(vv)) dfs(vv);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>tid>>t;
	while(t--){
		scanf("%d%d",&n,&p);
		a.resize(n+1);
		a[0]=0;
		ans=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(a);
		printf("%d\n",ans);
	}
	return 0;
}