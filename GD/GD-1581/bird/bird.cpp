#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=1e9+7;
long long c,t,n,p,ans;
long long a[N],b[N];
long long qp(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
void dfs(long long pos){
	if(pos==n+1){
		for(long long i=1;i<n;i++){
			for(long long j=i+1;j<=n;j++){
				if(b[j]<=i&&b[i]>=j&&(b[i]!=a[i]||b[j]!=a[j])) return;
				if(a[i]==b[i]&&a[i]<i&&b[j]==i) return;
				if(a[j]==b[j]&&a[j]>j&&b[i]==j) return;
			}
		}
		long long tmp=0;
		for(long long i=1;i<=n;i++) tmp+=b[i];
		ans+=qp(p,tmp);
		return;
	}
	for(long long i=(a[pos]!=0);i<=n;i++) b[pos]=i,dfs(pos+1);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,ans=0;
		for(long long i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
