//error
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll md = 1e9+7;
ll fp(ll x,int p = md-2){
	ll res = 1;
	while(p){
		if(p&1)res = res*x%md;
		x = x*x%md;
		p>>=1;
	}
	return res;
}
const int N = 5005;
int c,T,n; 
ll pj[N] = {1},ppj[N] = {1},x,ix,iv[N],ivt[505][505],f[N];
inline cpw(int p){
	return ppj[p/n]*pj[p%n]%md;
}
inline ll sg(int l,int r){
	if(x==1)return r-l+1;
	return ix*(cpw(l)-cpw(r+1))%md;
}
inline fuc(ll l,ll r){
	if(x==1)return (r*(r+1)/2*(r-l+1)-((r+1)*r*(r-1)-(l+1)*l*(l-1))/6)%md;
	return cpw(l*(r-l+1))*iv[r-l+1]%md;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	int a;
	while(T--){
		scanf("%d%lld",&n,&x);
		for(int i = 1;i<=n;i++)scanf("%d",&a);
		ix = fp(1-x);
		for(int i = 1;i<=n;i++){
			pj[i] = pj[i-1]*x%md;
			ppj[i] = ppj[i-1]*pj[i]%md;
			iv[i] = ix*(1-pj[i])%md;
		}
		for(int i = 1;i<=n;i++)
			for(int j = i;j<=n;j++)
				ivt[i][j] = fp(sg(i,j));
		f[0] = 1;
		ll nx,ans = 0;
		for(int i = 1;i<=n;i++){
			for(int j = 0;j<i;j++){
				if(j==i-1){
					f[i] = (f[i]+f[j]*sg(1,j))%md;
				}else{
					nx = fuc(j+1,i-1);
					f[i] = (f[i]+f[j]*sg(1,j)%md*nx)%md;
					for(int k = j+1;k<i;k++){
						f[i] = (f[i]+f[j]*nx)%md;
						nx = nx*ivt[k][i-1]%md*sg(k,n)%md;
					}
				}
			}
			if(i<n)ans = (ans+f[i]*fuc(i+1,n))%md;
			else ans = (ans+f[n])%md;
		}
		ans = (ans+md)%md;
		printf("%lld\n",ans);
	}
	return 0;
}

