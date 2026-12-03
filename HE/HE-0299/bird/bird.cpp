#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+10,mod=1e9+7;
int n,p,ans,a[N],b[N],c[N],vis[N];
map<vector<int>,int> mp;

inline int ksm(int a,int b){
	int mi=a,res=1;
	while(b){
		if(b&1)res*=mi,res%=mod;
		mi*=mi,mi%=mod;
		b>>=1;
	}
	return res;
}

inline void dfs(){
	vector<int> lo;
	int sum=0;
	for(int j=1;j<=n;j++)lo.push_back(b[j]),sum+=b[j];
	if(!mp[lo]){
//		for(int j=1;j<=n;j++)cout<<b[j]<<' ';
//		cout<<'\n';
		ans+=ksm(p,sum);
		ans%=mod;
		mp[lo]=true;
	}
		
	
	for(int k=1;k<=n;k++){
		if(!vis[k]){
			vis[k]=true;
								
			for(int j=1;j<=n;j++)c[j]=b[j];		
			for(int l=1;l<=k;l++){
				for(int r=k;r<=n;r++){
					for(int j=l;j<=r;j++){
						b[j]=k;
					}
//					if(k==3&&l==3&&r==3){
//						for(int i=1;i<=n;i++){
//							cout<<b[i]<<' ';
//						}
//						cout<<'\n';
//					}
					dfs();
					for(int j=l;j<=r;j++){
						b[j]=c[j];
					}
				}
			}
		
			vis[k]=false;
		}
	} 
	
	return ;
}

inline void solve(){
	cin>>n>>p;mp.clear();ans=0;
	for(int k=1;k<=n;k++){
		cin>>a[k];
		b[k]=a[k];
	}
	
//	memset(vis,0,sizeof vis);
	
	dfs();
	
	cout<<ans%mod<<'\n';
}

signed main(){
	cin.tie(nullptr)->ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
[1, 1, 0]、[1, 1, 1]、[1, 1, 2]、
[1, 1, 3]、[1, 2, 0]、[1, 2, 1]、[1, 2, 2]、
[1, 2, 3]、[1, 3, 3]、[2, 1, 3]、
[2, 2, 0]、[2, 2, 1]、
[2, 2, 2]、[2, 2, 3]、[3, 2, 2]、
[3, 2, 3]
*/
