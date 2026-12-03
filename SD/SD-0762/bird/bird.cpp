#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005; 
const int MOD=1e9+7;
int c,_,n,a,ans;
vector <int> b;
stack <int> q[N];
bool vis[N];
map <vector<int>,bool> mp;
inline int ksm(int x,int y){
	int ret=1;
	while(y>0){
		if(y&1) ret=ret*x%MOD;
		x=x*x%MOD;
		y/=2;
	}
	return ret; 
}
void dfs(int p,int sum){
	if(!mp[b]){
		ans+=ksm(a,sum);
		mp[b]=1;
	}
	if(p>=n+1){
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		vis[i]=1;
		for(int l=i;l>=1;l--){
			sum+=i-b[l];
			q[l].push(b[l]);
			b[l]=i;
			for(int r=i;r<=n;r++){
				sum+=i-b[r];
				q[r].push(b[r]);
				b[r]=i;
				dfs(p+1,sum);
			}
			for(int r=i;r<=n;r++){
				sum+=q[r].top()-b[r];
				b[r]=q[r].top();
				q[r].pop();
			}
		}
		for(int l=1;l<=i;l++){
			sum+=q[l].top()-b[l];
			b[l]=q[l].top();
			q[l].pop();
		}
		vis[i]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>_;
	while(_--){
		cin>>n>>a;
		int sum=0;
		ans=0;
		b=vector<int> (n+2,0); 
		for(int i=1;i<=n;i++) cin>>b[i],sum+=b[i];
		dfs(1,sum);
		cout<<ans<<"\n";
	}
	return 0;
}

