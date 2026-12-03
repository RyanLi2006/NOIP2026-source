#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int qmi(long long x,int y){
	long long ret=1;
	while(y){
		if(y&1) ret=ret*x%mod;
		x=x*x%mod,y>>=1;
	}
	return ret;
}
int n,p,a[N],sum=0;
bool f[N];
map<__int128,bool> mp;
void dfs(int stp){
	if(stp==n){
		int s=0;
		__int128 t=0;
		for(int i=1;i<=n;i++) s+=a[i],t=t*10+a[i];
		if(mp[t]) return;
		mp[t]=1,sum=(sum+qmi(p,s))%mod;
		return;
	}
	dfs(stp+1);
	int pre[N];
	for(int i=1;i<=n;i++){
		if(f[i]) continue;
		f[i]=1;
		for(int l=1;l<=i;l++){
			for(int r=l;r<=n;r++){
				pre[r]=a[r],a[r]=i;
				if(r>=i) dfs(stp+1);
			}
			for(int r=l;r<=n;r++) a[r]=pre[r];
		}
		f[i]=0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		mp.clear(),sum=0,dfs(0);
		cout<<sum<<'\n';
	}
	return 0;
}
