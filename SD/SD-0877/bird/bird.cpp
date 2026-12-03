#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<ll ,ll >
#define p(i,j) make_pair(i,j)
#define DEBUG_CODE 0
#define base 31
#define DC DEBUG_CODE
#define DB if(DC)
#define NDB if(!DC)
#define DBC if(DC) cout<<
#define SP <<" "<<
#define EN <<"\n"<<
using namespace std;
const int N=2e6+10;
const ll mod=1e9+7;
int n,m,x,y,z,a[N],b[N],l,r,cnt,ans,tmp,sum,tot,k,T,u,v,w,c;
unordered_map<ull,int> mp;
ll qpow(ll x,ll y){
	if(!y) return 1;
	if(y==1) return x;
	ll ret=qpow(x,y>>1);
	ret=(ret*ret)%mod;
	if(y&1) ret=(ret*x)%mod;
	return ret;
}
ull hhash(){
	ull ha=0;
	for(int i=1;i<=n;i++) ha=ha*base,ha+=a[i];
	return ha;
}
void dfs(int xx){
//	cout<<"!"<<xx<<"!";
	if(xx==n+1){
//		cout<<a[1]<<" ";
		if(mp[hhash()]==0){
			if(m==1) ans++;
			else{
				sum=0;
				for(int i=1;i<=n;i++) sum+=a[i];
				ans+=qpow(m,sum);
				ans%=mod;
			}
			mp[hhash()]=1;
		}
		return ;
	}
	dfs(xx+1);
	for(int l=1;l<=n;l++) for(int r=l;r<=n;r++){
		for(int x=l;x<=r;x++){
			int tmp[20];
			for(int i=1;i<=n;i++) tmp[i]=a[i];
			for(int i=l;i<=r;i++) a[i]=x;
			dfs(xx+1);
			for(int i=1;i<=n;i++) a[i]=tmp[i];
		}
	}
}
int main(){
	NDB{
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
	}
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		mp.clear();
		for(int i=1;i<=n;i++) cin>>b[i],a[i]=b[i];
		ans=0;
		dfs(1);//¸Än´Î 
		cout<<ans<<"\n";
	}

	return 0;
}
/*
MAX 4pts ...
BYEBYE...
0 1
1 2
0

0 3
1 2
0
2 2
1 2
3 1
2 1 0


*/


