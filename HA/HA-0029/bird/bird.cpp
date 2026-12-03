#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=5006;
const int inf=1e6+6;
const int mod=1e9+7;
int c,t;
int n,p;
int a[N];
bool mp[inf];

void dfs(int k){
	int temp[10]; 
	if(k>n)	return;
	for(int i=1;i<=n;i++)	temp[i]=a[i];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=1;j<=n;j++)	a[j]=temp[j];
				for(int j=l;j<=r;j++){
					a[j]=i;
				}
				int res=0;
				for(int j=1;j<=n;j++){
					res=res*10+a[j];
				}
				mp[res]=1;
				dfs(k+1);
			}
		}
	}
	for(int i=1;i<=n;i++)	a[i]=temp[i];
	return;
}

int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)	res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}

void solve(){
	memset(mp,0,sizeof mp);
	cin>>n>>p;
	for(int i=1;i<=n;i++)	cin>>a[i];
	int res=0;
	for(int j=1;j<=n;j++){
		res=res*10+a[j];
	}
	mp[res]=1;
	dfs(1);
	int ans=0;
	for(int i=0;i<inf;i++){
		if(mp[i]){
		//	cerr<<"-->"<<i<<endl;
			int wow=i,sum=0;
			while(wow){
				sum+=wow%10;
				wow/=10;
			}
			ans=(ans+ksm(p,sum))%mod;
		}	
	}
	cout<<ans<<endl;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)	solve();
	return 0;
}
