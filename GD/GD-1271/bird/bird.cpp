#include<bits/stdc++.h>
using namespace std;
const int N=5005,MOD=1e9+7;
int c,t,n,p,a[N],b[N];
long long ans;
map<unsigned long long,bool> mp;
long long fpow(long long x,int y){
	long long ans=1;
	while(y){
		if(y&1) ans=ans*x%MOD;
		y>>=1;
		x=x*x%MOD;
	}
	return ans;
}
unsigned long long ha(){
	unsigned long long x=0;
	for(int i=1;i<=n;++i) x=x*(n+1)+b[i];
	return x;
}
long long qh(){
	long long sum=0;
	for(int i=1;i<=n;++i) sum+=b[i];
	return sum;
}
void dfs(){
	unsigned long long z=ha();
	if(mp[z]) return;
	mp[z]=1;
	ans=(ans+fpow(p,qh()))%MOD;
	for(int i=1;i<=n;++i){
		for(int j=i;j<=n;++j){
			int a[105];
			for(int k=i;k<=j;++k)a[k]=b[k];
			for(int k=i;k<=j;++k){
				for(int kk=i;kk<=j;++kk) b[kk]=k;
				dfs();
			}
			for(int k=i;k<=j;++k) b[k]=a[k];
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>b[i];
		mp.clear();ans=0;
		dfs();
		cout<<ans<<endl;
	}
	return 0;
}
