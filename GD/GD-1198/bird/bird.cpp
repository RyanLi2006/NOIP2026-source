#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1000000007;
int c,t;
int n,p;
int a[5005];
int tot[105];
namespace Hash{
	#define mod1 1000000009
	#define mod2 1000000021
	#define base1 1000003
	#define base2 1000033
	#define bas1 23
	#define bas2 33
	#define hs ((qw<<32)|we)
	ll qw,we;
	void add(ll x){
		qw=(qw*base1+x*bas1)%mod1;
		we=(we*base2+x*bas2)%mod2;
	}
	map<ll,int> fd;
}using namespace Hash;
int aa[25][25];
int fl;
void sr(int k){
//	cout<<k<<"-"<<a[k-1]<<"\n";
	if(k>n){
		qw=we=0;
		ll sum=0;
		for(int i=1;i<=n;i++) add(a[i]),sum+=a[i];
//		cout<<hs<<" "<<fd[hs];
		if(fd[hs]==fl) return;
//		for(int i=1;i<=n;i++) cout<<a[i]<<".";
//		cout<<"\n";
		fd[hs]=fl;
		tot[sum]++;
		return;
	}
	sr(k+1);
	for(int i=1;i<=n;i++) aa[k][i]=a[i];
	for(int i=k;i<=n;i++){
		for(int j=1;j<=n;j++){
			a[j]=aa[k][j];
		}
		for(int l=k;l>=1;l--){
			a[l]=i;
			for(int j=k;j<=n;j++){
				a[j]=i;
//				cout<<k<<" "<<i<<" "<<l<<" "<<j<<" "<<a[1]<<" "<<a[2]<<"\n";
				if(j>=i) sr(k+1);
			}	
			for(int j=k;j<=n;j++) a[j]=aa[k][j];
		}
	}
	for(int i=1;i<=n;i++) a[i]=aa[k][i];
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		fl++;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		sr(1);
		ll pp=1,ans=0;
		for(int i=0;i<=n*n;i++){
			ans+=pp*tot[i]%mod;
			ans%=mod;
			tot[i]=0;
			pp=pp*p%mod;
		}
		cout<<ans<<"\n";
//		cout<<"\n\n";
	}
	return 0;
}

