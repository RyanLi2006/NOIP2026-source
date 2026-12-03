#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=1000000007;
int n,m,a[5005],ans,c,t,b[5005];
bool vis[5005];
int qpow(int a,int b){
	int base=a,res=1;
	while(b){
		if(b&1) res=res*base%p;
		base=base*base%p;
		b>>=1;
	}
	return res;
}
bool check(){
	for(int i=1;i<=n;i++){
		if(a[i]!=0&&b[i]==0) return false;
		int l=n+1,r=0;
		for(int j=1;j<=n;j++){
			if(b[j]==i&&a[j]!=i){
				l=min(l,j);
				r=j;
			}
		}
		if(l==n+1&&r==0) continue;
		r=max(r,i);
		l=min(l,i);
		for(int j=l;j<=r;j++){
			if((b[j]>=r||b[j]<=l)&&b[j]!=i){
				return false;
			}
		}
	}
	return true;
}
void dfs(int k){
	if(k>n){
		if(check()){
			int s=0;
			for(int i=1;i<=n;i++){
				s+=b[i];
//				cout<<b[i]<<' ';
			}
//			cout<<'\n';
			ans+=qpow(m,s);
			ans%=p;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[k]=i;
		dfs(k+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
		ans=0;
	}
}
