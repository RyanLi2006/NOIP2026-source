#include<bits/stdc++.h>
constexpr long long M=1000000007;
using namespace std;
long long qpow(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1)(res*=a)%=M;
		(a*=a)%=M,b>>=1;
	}
	return res;
}
int c,a[5001],xz[5001],va[5001],n,p;
unordered_map<long long,int>bj;
long long ans;
void dfs(int w,int sum){
	if(w>n){
		unsigned long long v=0;
		for(int i=1;i<=n;++i)
			v=v*10+va[i];
		if(!bj[v]){
			bj[v]=1,(ans+=qpow(p,sum))%=M;
		}
		return;
	}
	if(a[w]){
		if(!xz[a[w]])
			va[w]=a[w],dfs(w+1,sum+a[w]);
	}
	else va[w]=0,dfs(w+1,sum);
	for(int i=xz[w]+1,val;i<=n;++i){
		val=xz[i],va[w]=i,xz[i]=w,dfs(w+1,sum+i),xz[i]=val;
	}
}
void sol(){
	cin>>n>>p,ans=0;
	for(int i=1;i<=n;++i)
		cin>>a[i];
	dfs(1,0);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int t;
	cin>>c>>t;
	while(t--)
		sol();
	return 0;
}
