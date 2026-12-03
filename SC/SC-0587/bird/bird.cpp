#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e3+3,mod=1e9+7;
int c,t,n,p,a[N];
ll ksm(ll b,ll p){
	ll res=1;
	while(p){
		if(p&1)	res=res*b%mod;
		b=b*b%mod;
		p>>=1;
	}
	return res;
}
vector<vector<int> >res;
ll ans;
//int vis[N];
//void dfs(int step){
//	vector<int>vec;
//	ll sum=0;
//	for(int i=1;i<=n;i++)	vec.push_back(a[i]),sum+=a[i];
//	bool flag=0;
//	for(vector<int>old:res){
//		bool diff=0;
//		for(int i=0;i<n;i++){
//			if(old[i]!=vec[i]){
//				diff=1;
//				break;
//			}
//		}
//		if(!diff){
//			flag=1;
//			break;
//		}
//	}
//	if(!flag)	res.push_back(vec),ans=(ans+ksm(p,sum))%mod;
//	if(step==n+1)	return ;
//	vector<int>mem(n+1);
//	for(int i=1;i<=n;i++){
//		if(vis[i])	continue;
//		vis[i]=1;
//		for(int j=1;j<=n;j++)	mem[j]=a[j];
//		for(int l=i;l>=1;l--){
//			for(int r=i;r<=n;r++){
//				for(int j=l;j<=r;j++)	a[j]=i;
//				dfs(step+1);
//				for(int j=l;j<=r;j++)	a[j]=mem[j];
//			}
//		}
//		vis[i]=0;
//	}
//	return ;
//}
void bfs(){
	queue<pair<int,pair<vector<int>,vector<int> > > >q;
	vector<int>tmp(n+1),vis(n+1);
	for(int i=1;i<=n;i++)	tmp[i]=a[i];
	q.push(pair<int,pair<vector<int>,vector<int> > >(1,pair<vector<int>,vector<int> >(tmp,vis)));
	while(!q.empty()){
		int step=q.front().first;
		vector<int>vec=q.front().second.first,vis=q.front().second.second;
		q.pop();
		ll sum=0;
		for(int i=1;i<=n;i++)	sum+=vec[i];
		bool flag=0;
		for(vector<int>old:res){
			bool diff=0;
			for(int i=1;i<=n;i++){
				if(old[i]!=vec[i]){
					diff=1;
					break;
				}
			}
			if(!diff){
				flag=1;
				break;
			}
		}
		if(!flag){
//			cerr<<"vec:";
//			for(int i=1;i<=n;i++)	cerr<<vec[i]<<' ';
//			cerr<<'\n';
//			cerr<<"sum="<<sum<<'\n';
			res.push_back(vec),ans=(ans+ksm(p,sum))%mod;
		}else	continue;
		if(step==n+1)	continue;
		vector<int>mem(n+1);
		for(int i=1;i<=n;i++){
			if(vis[i])	continue;
			vis[i]=1;
			for(int j=1;j<=n;j++)	mem[j]=vec[j];
			for(int l=i;l>=1;l--){
				for(int r=i;r<=n;r++){
					for(int j=l;j<=r;j++)	vec[j]=i;
					q.push(pair<int,pair<vector<int>,vector<int> > >(step,pair<vector<int>,vector<int> >(vec,vis)));
					for(int j=l;j<=r;j++)	vec[j]=mem[j];
				}
			}
			vis[i]=0;
		}
	}
}
ll dp[N][N][2],f[N][N][2];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==4||c==5||c==10||c==20||c==21){
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;i++)	cin>>a[i];
			memset(dp,0,sizeof(dp));
			memset(f,0,sizeof(f));
			dp[0][0][0]=f[0][0][0]=1;
			for(int i=1;i<=n;i++){
				dp[i][0][0]=f[i][0][0]=1;
				for(int j=1;j<i;j++){
					f[i][j][0]=(f[i-1][j][0]+f[i-1][j][1])%mod;
					f[i][j][1]=(f[i][j-1][1]+f[i-1][j][1])%mod;
					dp[i][j][0]=f[i][j][0];
					dp[i][j][1]=f[i][j][1]*ksm(p,j)%mod;
				}
				for(int j=0;j<i;j++){
					for(int k=0;k<i;k++)	f[i][i][1]=(f[i][i][1]+f[j][k][0]+f[j][k][1])%mod;
				}
				dp[i][i][1]=f[i][i][1]*ksm(p,i)%mod;
//				for(int j=0;j<=i;j++)	cerr<<i<<' '<<j<<' '<<dp[i][j][0]<<' '<<dp[i][j][1]<<'\n';
			}
			for(int i=0;i<=n;i++)	ans=(ans+dp[n][i][0]+dp[n][i][1])%mod;
//			for(int j=0;j<=n;j++){
//				for(int k=0;k<j;k++){
//					dp[j][j][1]=(dp[j][j][1]+dp[j-1][k][0]+dp[j-1][k][1])%mod;
//				}
//				dp[j][j][1]=dp[j][j][1]*ksm(p,j)%mod;
//				for(int i=j-1;i>=1;i--){
//					for(int k=1;k<=j;k++)	dp[i][j][1]=(dp[i][j][1]+dp[i+1][k][1])%mod;
//				}
//			}
			cout<<ans<<'\n';
//			res=vector<vector<int> >();
//			ans=0;
//			bfs();
//			cout<<"ans:"<<ans<<'\n';
		}
		return 0;
	}
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)	cin>>a[i];
		res=vector<vector<int> >();
		ans=0;
		bfs();
		cout<<ans<<'\n';
	}
	return 0;
}