#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1000000007;
int C,T,n,p,w,a[N],v[N],mp[10000][N],t[N*N];
int ksm(int a,int b){
	int ans=1;
	for(;b;b>>=1){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=w;i++){
			int f=1;
			for(int j=1;j<=n;j++){
				if(a[j]!=mp[i][j]){
					f=0;
					break;
				}
			}
			if(f)return;
		}
		w++;
		int s=0;
		for(int i=1;i<=n;i++){
			mp[w][i]=a[i];
			s+=a[i];
		}
		t[s]++;
		return;
	}
	for(int i=1;i<=n;i++){
		if(!v[i]){
			v[i]=1;
			dfs(x+1);
			int b[N];
			for(int j=1;j<=n;j++)b[j]=a[j];
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					for(int j=l;j<=r;j++){
						a[j]=i;
					}
					dfs(x+1);
					for(int j=1;j<=n;j++)a[j]=b[j];
				}
			}
			v[i]=0;
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	w=0;
	dfs(1);
	int ans=0,s=1;
	for(int i=0;i<=n*n;i++){
		ans+=t[i]*s%mod;
		s=s*p%mod;
		ans%=mod;
		t[i]=0;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}

