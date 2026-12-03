#include<bits/stdc++.h>
using namespace std;
const long long N=5e3+5,inf=1e16;
long long a[N],n,p,mod=1e9+7,b[N],ans,sum,tot;
long long opt,T;
long long mg[N],ml[N],mr[N];
map<long long,long long> mp;
inline long long ksm(long long x,long long y){
	long long res=1;
	while(y){
		if(y&1){
			res=res*x%mod;
			y--;
		}
		else{
			y/=2;
			x=x*x%mod;
		}
	}
	return res;
}
inline void tj(long long m){
	m--;
	sum=0,tot=0;
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int i=m;i>=1;i--){
		for(int j=ml[i];j<=mr[i];j++) b[j]=mg[i];
	}
	for(int i=1;i<=n;i++){
		tot=tot*(n+1)+b[i];
		sum+=b[i];
	}
	if(mp[tot]) return ;
	mp[tot]=1;
	ans=ans+ksm(p,sum);
	ans%=mod;
}
inline void dfs(long long x,long long l,long long r){
	tj(x);
	if(x>n||(l==1&&r==n)) return ;
	for(int i=1;i<=n;i++){
		for(int il=1;il<=i;il++){
			for(int ir=i;ir<=n;ir++){
				if(il<l||ir>r){
					mg[x]=i;
					ml[x]=il;
					mr[x]=ir;
					dfs(x+1,il,ir);
				}
			}
		}
	}
}
inline void solve(){
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1,0,0);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>opt>>T;
	while(T--) solve();
}
