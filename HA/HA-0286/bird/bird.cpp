#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define INF 0x3f3f3f3f
const int P=1e9+7,N=5005;
ll n,p,a[N],b[N],ans;
int vis[1000005],d[N];
ll ksm(ll aa,ll n){
	ll ans=1;
	while(n){
		if(n&1)ans=ans*aa%P;
		aa=aa*aa%P;
		n>>=1; 
	}
	return ans%P;
}
int cnt=0;
void dfs(int x){
	if(x>n){
		ll sum=0,t=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
			t=t*10+a[i];
		}
		if(vis[t])return;
		cnt++;
//		printf("%d %lld %lld\n",t,p,sum);
		vis[t]=1;
		ans+=ksm(p,sum);
		ans%=P;
		return;
	}
	for(int i=1;i<=n;i++)b[i]=a[i];
	dfs(x+1);
	for(int j=1;j<=n;j++){
		if(d[j])continue;
		d[j]=1;
		for(int l=j;l>=1;l--){
			for(int r=j;r<=n;r++){
				for(int i=l;i<=r;i++)a[i]=j;
				dfs(x+1);
				for(int i=l;i<=r;i++)a[i]=b[i];
			}
		}
		d[j]=0;
	}
	for(int i=1;i<=n;i++)a[i]=b[i];
}
void solve(){
	ans=0;
	memset(vis,0,sizeof vis);
	scanf("%lld %lld",&n,&p);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		solve();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
