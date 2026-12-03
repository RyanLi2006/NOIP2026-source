#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,K=10,mod=1e9+7;
int a[N];
int n,p;
int fstmi(int a,int b){
	int ans=1;
	while(b!=0){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int get(int a[]){
	int x=0;
	for(int i=1;i<=n;i++) x=x*(n+1)+a[i];
	return x;
}
map<int,int> mp;
int ans=0;
//int ct[N];
void dfs(){
	int o=get(a);
	if(mp.count(o)) return ;
	mp[o]=1;
	int sm=0;
	for(int i=1;i<=n;i++) sm+=a[i];
	(ans+=fstmi(p,sm))%=mod;
//	ct[sm]++;
//	for(int i=1;i<=n;i++) printf("<%lld>",a[i]);
//	printf("\n");
	int b[K];
	for(int o=1;o<=n;o++) b[o]=a[o];
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			for(int r=i;r<=n;r++){
				for(int o=l;o<=r;o++) a[o]=i;
				dfs();
				for(int o=l;o<=r;o++) a[o]=b[o];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,_;scanf("%lld%lld",&cid,&_);
	while(_--){
		scanf("%lld%lld",&n,&p);
		mp.clear();
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		ans=0;dfs();
//		for(int i=0;i<=n*n;i++) printf("(%lld %lld)\n",i,ct[i]);
		printf("%lld\n",ans);
	}
	return 0;
}