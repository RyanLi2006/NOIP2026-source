#include<bits/stdc++.h>
#define pb push_back
using namespace std;
const long long N=20,mod=1e9+7;
long long c,t,n,p,ans,a[N],b[N];
map<vector<long long>,bool> mp;
long long qpow(long long x,long long y,long long mod){
	long long ans=1;
	while(y){
		if(y&1){
			ans=ans*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
mt19937 rd(time(0));
vector<long long> v;
void dfs(long long x){
	if(x>=40){
		return;
	}
	v.clear();
	long long S=0;
	for(long long i=1;i<=n;i++){
		v.pb(b[i]);
		S+=b[i];
	}
	if(!mp[v]){
		mp[v]=1;
		ans+=qpow(p,S,mod);
		ans%=mod;
	}
	long long l=rd()%n+1,r=rd()%n+1;
	if(l>r){
		swap(l,r);
	}
	long long TMP[N];
	for(long long i=1;i<=n;i++){
		TMP[i]=b[i];
	}
	long long len=r-l+1;
	long long X=rd()%len+l;
	for(long long i=l;i<=r;i++){
		b[i]=X;
	}
	dfs(x+1);
	for(long long i=1;i<=n;i++){
		b[i]=TMP[i];
	}
}
void Main(){
	mp.clear();
//	cin>>n>>p;
	scanf("%lld%lld",&n,&p);
	for(long long i=1;i<=n;i++){
//		cin>>a[i];
		scanf("%lld",&a[i]);
		b[i]=a[i];
	}
	ans=0;
	long long T=1000;
	while(T--){
		dfs(1);
	}
//	cout<<ans<<"\n";
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	cin>>c>>t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		Main();
	}
	return 0;
}