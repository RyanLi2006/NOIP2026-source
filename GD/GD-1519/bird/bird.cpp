#include<iostream>
#include<algorithm>
#define int long long
#define mkp make_pair
#define mod 1000000007
#define N 5010
using namespace std;
int cc,t,n,p,cnt,ans,a[N],b[N],c[N],pw[N]={1};
pair<pair<int,int>,int>seg[N];
bool check(){
	for(int i=1;i<=n;i++){
		c[i]=a[i];
	}
	for(int i=1;i<=cnt;i++){
		for(int j=seg[i].first.first;j<=seg[i].first.second;j++){
			c[j]=seg[i].second;
		}
	}
	for(int i=1;i<=n;i++){
		if(c[i]!=b[i])return false;
	}
	return true;
}
void dfs(int x,int sum){
	if(x>n){
		cnt=0;
		for(int i=1;i<=n;i++){
			//cout<<b[i]<<" ";
			if(b[i]!=0){
				seg[++cnt]=mkp(mkp(min(b[i],i),max(b[i],i)),b[i]);
			}
		}
		//cout<<'\n';
		sort(seg+1,seg+cnt+1);
		bool flag=false;
		while(true){
			if(check()){
				flag=true;
				break;
			}
			if(!next_permutation(seg+1,seg+n+1))break;
		}
		if(flag){
			ans+=pw[sum];
		}
		return;
	}
	if(a[x]==0){
		b[x]=0;
		dfs(x+1,sum);
	}
	for(int i=1;i<=n;i++){
		b[x]=i;
		dfs(x+1,sum+b[x]);
	}
}
signed main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin>>cc>>t;
	while(t--){
		cin>>n>>p;ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*p%mod;
		}
		dfs(1,0);
		cout<<ans%mod<<'\n';
	}
	return 0;
}
