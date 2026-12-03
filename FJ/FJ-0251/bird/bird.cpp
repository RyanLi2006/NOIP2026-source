#include<cstdio>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
int c,t;
int a[5005];
ll s[5005];
ll quick(int x,ll y){
	ll ans=1,base=1LL*x;
	while(y){
		if(y&1){
			ans*=base;
			y=y>>1;
		}
		base*=base;
	}
	return ans;
}
int main(){
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	scanf("%d %d",&c,&t);
	if(c==3){//a[i]=i
		while(t--){
			ll ans=0;
			int n,p;scanf("%d %d",&n,&p);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			for(int i=1;i<=n;i++)s[i]=s[i-1]+1LL*a[i];
			for(int i=1;i<=n;i++){
				for(int j=i;j<=n;j++){
					ll x=s[j]-s[i-1];
					ans+=quick(p,x);
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
