#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=1e9+7;
int w[N],mp[N],n,s,t,c_,c[N];
ll ans;
void add(int a,int b){
	for(;a<N;a+=a&-a) c[a]+=b;
}
int query(int a){
	int res=0;
	for(;a;a-=a&-a) res+=c[a];
	return res;
}
bool check(){
	memset(c,0,sizeof(c));
	for(int i=1;i<=n;i++){
		if(w[i]!=0 &&mp[i]==0) return false;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			if(w[i]==mp[i] && w[j]==mp[j]) continue;
			if(w[i]==mp[i] && (((i>mp[j] || i<j) && mp[j]>=j) || ((i<mp[j] || i>j) && mp[j]<=j))) continue;
			if(w[j]==mp[j] && (((j>mp[i] || j<i) && mp[i]>=i) || ((j<mp[i] || j>i) && mp[i]<=i))) continue;
			if(i!=mp[i] && j!=mp[j] && (j==mp[i] && i==mp[j])) return false;
			if(mp[i]==0 && mp[j]==i) return false;
			if(mp[j]==0 && mp[i]==j) return false;
		}
	}
	for(int i=1;i<=n;i++){
		if(mp[i]==0){
			add(mp[i]+1,1);continue;
		}
		if(i-1-query(mp[i]+1)>0) return false;
		add(mp[i]+1,1);
	}
//	for(int i=1;i<=n;i++){
//		cout<<mp[i]<<" ";
//	}
//	cout<<'\n';
	return true;
}
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int p,ll ret){
	if(p>n){
//		cout<<ret<<" ";
		if(check()) ans=(ans+ksm(s,ret))%mod;
		return;
	}
	for(int i=0;i<=n;i++){
		mp[p]=i;
		dfs(p+1,ret+1ll*i);
	}
}
void solve1(){
	while(t--){
		ans=0;
		scanf("%d%d",&n,&s);
		for(int i=1;i<=n;i++){
			scanf("%d",&w[i]);
		}
		dfs(1,0);
		printf("%lld\n",ans);
	}
}
//void solve3(){
//	while(t--){
//		scanf("%d%d",&n,&p);
//		for(int i=1;i<=n;i++){
//			scanf("%d",&w[i]);
//		}
//		int k=(1+n)*n/2;
//		for(int i=1;i<=n;i++){
//			
//			k=
//		}
//	}
//}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c_,&t);
//	if(c_<=2){
		solve1();
//	}
//	else if(c==3){
//		solve2();
//	}
//	else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
//		solve3();
//	}
	return 0;
}