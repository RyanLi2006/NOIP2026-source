#include <bits/stdc++.h>
using namespace std;
const int N=5010,mod=1e9+7;
int c,t;
int n,p;
int a[N],b[N],sum,ans;
int qp(int a,int b) {
	int res=1;
	while(b) {
		if(b&1) {
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool check() {
	for(int i=1; i<=n; i++) {
		if(b[i]==0 and a[i]!=0) {
			return false;
		}
	}
	for(int i=1; i<=n; i++) {
		for(int j=i+1; j<=n; j++) {
			if(j<=b[i] and b[j]<=i){
				if(b[i]==a[i] and b[j]==a[j]){
					continue;
				}return false;
			}
		}
	}
	return true;
}
void dfs(int d) {
	if(d==n) {
		if(check()) {
			ans+=qp(p,sum);
		}
		return ;
	}
	for(int i=0; i<=n; i++) {
		b[d+1]=i;
		sum+=i;
		dfs(d+1);
		sum-=i;
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>p;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		ans=0;
		sum=0;
		dfs(0);
		cout<<ans<<endl;
	}
	return 0;
}
