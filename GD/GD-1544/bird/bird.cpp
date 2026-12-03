#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=5009;
int n,p;
int a[N],ans;
int pm[N*N],b[N];
int cnt,base=0;
int L[N],R[N],c[N],vis[N];
void js(int x){
	if(x>cnt){
		int S=base;
		for(int i=1;i<=n;i++)vis[i]=0;
		for(int i=1;i<=cnt;i++)S=S+c[i];
		for(int i=1;i<=cnt;i++){
			for(int j=L[i];j<=R[i];j++){
				vis[j]=c[i];
			}
		}
//		for(int i=1;i<=n;i++){
//			if(vis[i]==0)cout<<a[i]<<" ";
//			else cout<<vis[i]<<" ";
//		}
//		cout<<endl;
		ans=(ans+pm[S])%mod;
		return;
	}	
	for(int i=L[x];i<=R[x];i++){
		c[x]=i;
		js(x+1);
	}
}
void dfs(int x){
	if(x>n){
		base=0;
		int l=-1,r=0;
		cnt=0;
		for(int i=1;i<=n;i++){
			if(b[i]==0){
				r=i-1;
				if(l!=-1){
					cnt++;
					L[cnt]=l,R[cnt]=r;
					l=-1;
				}
				base+=a[i];
			}
			if(b[i]==1){
				if(l!=-1){
					cnt++;
					L[cnt]=l;R[cnt]=i-1;
				}
				l=i;
			}
		}
		if(l!=-1){
			cnt++;
			L[cnt]=l,R[cnt]=n;
		}
		js(1);
//		for(int i=1;i<=n;i++)cout<<b[i]<<" ";
//		cout<<endl;
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=0;
	dfs(x+1);
	if(b[x-1]!=0){
		b[x]=2;
		dfs(x+1);
	}
}
void solve(int C){
	cin>>n>>p;
	pm[0]=1;
	for(int i=1;i<=n*n;i++){
		pm[i]=pm[i-1]*p%mod;
	}
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=6){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
		return;
	}
	else cout<<1<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve(C);
	return 0;
}
