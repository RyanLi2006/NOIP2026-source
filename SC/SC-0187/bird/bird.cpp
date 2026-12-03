#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7,mod1=998244353,base=7396317;
int n,p,a[N],c,T,s[N],b[N];
unordered_map<int,bool> mp;
int zh(){
	int bb=base,res=0;
	for(int i=1;i<=n;++i){
		int idx=b[i];
		res=(res+idx*bb)%mod1;
		bb*=base;
	}
	return res;
}
int qp(int a,int b){
	int base=a,res=1;
	while(b){
		if(b&1)
			res=res*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return res;
}
void solve(){
	cin>>n>>p;
	mp.clear();
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int ans=0;
	for(int ct=1;ct<=100000;++ct){
		for(int i=1;i<=n;++i){
			b[i]=a[i];
		}
		int cnt=rand()%300;
		for(int i=1;i<=cnt;++i){
			int now=rand()%n+1;
			int l=rand()%now+1,r=rand()%(n-now+1)+now;
			for(int j=l;j<=r;j++){
				b[j]=now;
			}
		}
		int z=zh();
		if(mp.find(z)!=mp.end())continue;
		mp[z]=1;
		int res=0;
		for(int i=1;i<=n;++i){
			res+=b[i];
		}
		ans=(ans+qp(p,res))%mod;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	srand(time(0));
	while(T--){
		solve();
	}
	return 0;
}