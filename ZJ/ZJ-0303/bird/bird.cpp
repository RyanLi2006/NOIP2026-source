#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define PII pair<int,int>
#define pw(x) ((x)*(x))
using namespace std;
const int M=5050;
const ll P=1000000007;
int c,t,n;
int a[M];
int b[M];
int fl[M];
map<ull,int> mp;
ll ans,p;
void dfs(int xx){
	if(xx>n){
		ll x=0;
		ull y=0;
		for(int i=1;i<=n;i++){
			x+=a[i];
			y*=(n+1);
			y+=a[i];
		}
		if(mp[y]==1) return;
		mp[y]=1;
		ll res=1;
		for(int i=1;i<=x;i++) res=res*p%P;
		ans=(ans+res)%P;
		return;
	}
	for(int i=1;i<=xx;i++){
		for(int j=xx;j<=n;j++){
			for(int k=i;k<=j;k++){
				b[k]=a[k];
				a[k]=xx;
			}
			for(int k=1;k<=n+1;k++){
				if(!fl[k]){
					fl[k]=1;
					dfs(k);
					fl[k]=0;
				}
			}
			for(int k=i;k<=j;k++){
				a[k]=b[k];
			}
		}
	}
}
void sol(){
	ans=0;
	mp.clear();
	scanf("%d%lld",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n+1;i++){
		fl[i]=1;
		dfs(i);
		fl[i]=0;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) sol();
	return 0;
}
