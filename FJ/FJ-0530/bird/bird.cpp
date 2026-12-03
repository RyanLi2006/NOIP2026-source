#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
const int mod=1e9+7;

int n,p,ans,sum;
int a[N],b[N];
bool vis[N*10];

int ksm(int x,int p){
	int res=1;
	while(p>0){
		if(p&1) res*=x%mod;
		x*=x;
		x%=mod;
		res%=mod;
		p>>=1;
	}
	return res%mod;
}

bool check(){
	int res=0;
	for(int i=1;i<=n;i++){
		res=res*10+a[i];
	}
	if(vis[res]==1) return 0;
	vis[res]=1;
	return 1;
}

void dfs(int l){
	if(l>n){
		if(check()){
			sum=0;
			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
				sum+=a[i];
			}
//			cout<<"\n";
//			cout<<sum<<" "<<ksm(p,sum)<<"\n";
			ans+=ksm(p,sum);
			ans%=mod;
//			cout<<ans<<"\n";
		}
		return;
	}
	
	for(int i=0;i<=n;i++){
		if(i==0){
			dfs(l+1);
			continue;
		}
		for(int ll=1;ll<=i;ll++){
			for(int rr=i;rr<=n;rr++){
				for(int j=ll;j<=rr;j++){
					b[j]=a[j];
					a[j]=i;
				} 
				dfs(l+1);
				for(int j=ll;j<=rr;j++){
					a[j]=b[j];
				} 
			}
		}
	}
}

void solve(){
	memset(vis,0,sizeof(vis));
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(0),cin.tie(0);
	int T=1,C;
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}
