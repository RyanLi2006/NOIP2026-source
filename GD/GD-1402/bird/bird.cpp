//bird
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD=1000000007;
int n,p;
int a[10];
int b[10];
int e[10];
bool d[10];
ll sm=0;
ll ans=0;
ll pw(ll x,ll y){
	ll s=1;
	while(y){
		if(y&1)s*=x;
		x*=x;
		y>>=1;
		s%=MOD;
		x%=MOD;
	}
	return s;
}
//bool chk(){
//	int l=0;
//	for(int i=1;i<=n;i++){
//		if(l>=i&&b[i]!=i)
//			return 0;
//		if(b[i]==0&&a[i]!=0)
//			return 0;
//		if(b[i]!=a[i]){
//			if(b[i]<i&&b[i-1]!=b[i])
//				return 0;
//			else l=b[i];
//		}
//	}
//	for(int i=1;i<=n;i++){
//		cerr<<" "<<b[i];
//	}
//	cerr<<'\n';
//	return 1;
//}
set<ll>st;
void dfs(int x){
//	if(x>n){
//		
//		for(int i=1;i<=n;i++){
//			for(int i=1;i<=n;i++)
//				e[i]=a[i];
//			for(int l=1;l<=b[i];l++){
//				for(int r=b[i];r<=n;r++){
//					for(int j=l;j<=r;j++){
//						e[j]=b[i];
//					}
//					ll xx=0;
//					for(int j=1;j<=n;j++)
//						xx=xx*10+e[j];
//					st.insert(xx);
//				}
//			}
////			cerr<<b[i]<<" ";
//		}
//		cerr<<endl;
//		return;
//	}
	for(int i=1;i<=n;i++){
		if(d[i])continue;
		d[i]=1;
		b[x]=i;
		dfs(x+1);
		d[i]=0;
		b[x]=0;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird1.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=sm=0;
		st.clear();
		ll xx=0;
		for(int j=1;j<=n;j++)
			xx=xx*10+a[j];
		st.insert(xx);
		dfs(1);
		for(ll x:st){
			cerr<<x<<endl;
			ll y=0,z=x;
			while(z){
				y+=z%10;
				z/=10;
				ans+=pw(p,y);
			}
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
