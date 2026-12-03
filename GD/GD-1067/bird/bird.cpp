#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define stg string
#define Cn const
using namespace std;
ll read() {
	ll r=0,fl=1;char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') fl=-fl;c=getchar();}
	while(c>='0'&&c<='9') {r=(r<<3)+(r<<1)+(c^48);c=getchar();}
	return r*fl;
}
Cn int N=5e3+5;
Cn ll mod=1e9+7;
Cn ll md1=998244353,md2=1e9+9;
Cn ll bs1=133,bs2=173;
int id;
ll a[N],vis[N],nw[N],s;
map<pair<int,int>,bool> mp;
ll n,p,ans;
ll ksm(ll a,ll b) {
	a%=mod;
	ll res=1;
	while(b) {
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
void dfs(int pos) {
	if(pos==n+1) {
		ll hs1=0,hs2=0;
		for(int i=1;i<=n;i++) {
			hs1=(hs1*bs1+nw[i])%md1;
			hs2=(hs2*bs2+nw[i])%md2;
		}
		if(mp.find(make_pair(hs1,hs2))==mp.end()) {
			mp[make_pair(hs1,hs2)]=1;
			s=0;
			for(int i=1;i<=n;i++) {
				s+=nw[i];
			}
			ans=(ans+ksm(p,s))%mod;
		}
		return;
	}
	for(int i=1;i<=n;i++) {
		if(!vis[i]) {
			vis[i]=1;
			dfs(pos+1);
			vector<int> v;
			for(int l=1;l<=i;l++) {
				for(int r=i;r<=n;r++) {
					v.clear();
					for(int j=l;j<=r;j++) v.push_back(nw[j]);
					for(int j=l;j<=r;j++) nw[j]=i;
					dfs(pos+1);
					for(int j=l;j<=r;j++) nw[j]=v[j-l];
				}
			}
			vis[i]=0;
		}
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	id=read();int T=read();
	while(T--) {
		n=read();p=read();
		for(int i=1;i<=n;i++) nw[i]=a[i]=read();
		dfs(1);
		cout<<ans<<endl;mp.clear();ans=0;
	}
}
