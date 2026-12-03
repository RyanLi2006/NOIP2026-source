#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MaxN=100010;
const ll mo=1000000007;
ll C,T,n,m,ans;
ll a[MaxN],an;
ll c[MaxN];
bool vis[MaxN];
inline ll readi(){
	ll rx;char rc;
	for(rc=getchar();(rc<'0')||('9'<rc);rc=getchar());
	for(rx=0;('0'<=rc)&&(rc<='9');rc=getchar())
		rx=rx*10+(rc^'0');
	return rx;
}
void dfs(ll x){
	ll w[10];
	a[++an]=c[1]+c[2]*10+c[3]*100+c[4]*1000+c[5]*10000+c[6]*100000;
	if(x>n)
		return;
	for(ll i=1;i<=n;i++)
		w[i]=c[i];
	for(ll t,k,j,i=1;i<=n;i++){
		for(j=i;j<=n;j++){
			for(k=i;k<=j;k++){
				for(t=i;t<=j;t++)
					c[t]=k;
				dfs(x+1);
			}
		}
	}
	for(ll i=1;i<=n;i++)
		c[i]=w[i];
}
ll wp(ll x){
	ll k=1;
	while(x-->0)
		k=(k*m)%mo;
	return k;
}
ll RR(ll x){
	ll k=0;
	while(x){
		k+=(x%10);
		x/=10;
	}
	return k;
}
int main(){
	//*/
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//*/
	C=readi();T=readi();
	while(T-->0){
		ans=0;an=0;
		n=readi();m=readi();
		for(ll i=1;i<=n;i++)
			c[i]=readi();
		dfs(0);
		sort(a+1,a+an+1);
		an=unique(a+1,a+an+1)-a-1;
		for(ll i=1;i<=an;i++){
			cout<<a[i]<<" ";
			ans=(ans+wp(RR(a[i])))%mo;
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
