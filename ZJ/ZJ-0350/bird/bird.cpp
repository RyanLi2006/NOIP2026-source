#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <cstring>
#include <set>
#include <queue>
#include <map>
#include <vector>

using namespace std;

typedef long long ll;

inline ll readl(){
	ll x=0,y=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') y=-y;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c-'0');
		c=getchar();
	}
	return x*y;
}
void writel(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else writel(x/10),putchar(x%10+'0');
}

map<vector<ll>,ll>mp;
ll n,ans=0,p;const ll P=1e9+7;
ll quickp(ll p,ll a){
	ll res=1;
	while(a){
		if(a%2) res=res*p%P;
		a/=2;p=p*p%P;
	}
	return res;
}
void ad(vector<ll>a){
	ll s=0;
	for(ll i:a) s+=i;//cerr<<i<<',';
//	cerr<<'\n';
	ans=(ans+quickp(p,s))%P;
}
void dfs(vector<ll>a){
	if(mp[a]) return;
	mp[a]=1;ad(a);
	for(ll i=1;i<=n;i++){
		for(ll l=0;l<n;l++)
			for(ll r=l;r<n;r++){
				if(l<=i-1&&i-1<=r){
					vector<ll>b=a;
					for(ll j=l;j<=r;j++){
						b[j]=i;
					}
					dfs(b);
				}
			}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c=readl(),t=readl();
	while(t--){
		n=readl(),p=readl();vector<ll>a;
		ans=0;
		for(ll i=1;i<=n;i++)
			a.push_back(readl());
		mp.clear();
		
		dfs(a);
		writel(ans);putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}