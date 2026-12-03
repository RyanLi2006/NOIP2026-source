#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll P=1e9+7;
ll p,ans;
int a[5010],n;
unordered_map<ull,bool> mp;
ll qpow(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1)ret=ret*a%P;
		a=a*a%P;
		b>>=1;
	}
	return ret;
}
void dfs(int lst){
	ll H=0;
	for(int i=1;i<=n;i++)H=H*5010+a[i];
	if(mp[H])return;
	mp[H]=1;
	int ret=0;
	for(int i=1;i<=n;i++)ret+=a[i];
	(ans+=qpow(p,ret))%=P;
	int tmp[20];
	for(int i=1;i<=n;i++)tmp[i]=a[i];
	for(int i=1;i<=n;i++){
		if(i==lst)continue;
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++)a[k]=i;
				dfs(i);
				for(int k=l;k<=r;k++)a[k]=tmp[k];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int _;
	scanf("%d%d",&_,&_);
	while(_--){
		mp.clear(),ans=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(0);
		printf("%lld\n",ans);
	}
	return 0;
}
