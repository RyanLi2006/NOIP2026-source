#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define N 10010
using namespace std;
const ull B=131;
const ll mod=1e9+7;
ll T,n,m,P,ans;
ll a[N];
unordered_map<ull,bool>mp;
inline ll ksm(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
inline bool check(){
	ull res=0;ll x=0,i;
	for(i=1;i<=n;i++)res=res*B+(ull)a[i],x+=a[i];
	if(mp.find(res)!=mp.end())return 0;
	ans+=ksm(P,x);
	if(ans>mod)ans-=mod;
	mp[res]=1;
	return 1;
}
inline void dfs(){
	ll i,j,k,l,b[n+10];
	for(i=1;i<=n;i++)b[i]=a[i];
	for(i=1;i<=n;i++)
		for(j=i;j>=1;j--)
			for(k=i;k<=n;k++){
				for(l=1;l<=n;l++)a[l]=(j<=l&&l<=k?i:b[l]);
				if(check())dfs();
			}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll sid,i,j,k,x,y,z;
	cin>>sid>>T;
	if(sid<=9){
		while(T--){
			cin>>n>>P;
			ll b[n+10];
			mp.clear();
			ans=0;
			for(i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
			check();dfs();
			cout<<ans<<"\n";
		}
	}
}
/*0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3
*/
