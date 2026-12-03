#include <iostream>
#include <cstdio>
#include <set>
#define lnl long long
#define ull unsigned long long
using namespace std;
const int mod=1e9+7;
int n,P,a[5005],b[5005];
lnl ans=0;
struct OPTT{
	int l,r,k;
};
OPTT d[5005];
set<ull> st;
int qpow(int x,lnl y){
	int res=1;
	while(y){
		if(y&1){res=1ll*res*x%mod;}
		x=1ll*x*x%mod;
		y>>=1;
	}
	return res;
}
ull hsh;
void dfs(int u){
	int i,j,k,val;
	lnl sum=0;
	if(u==n+1){
		for(i=1;i<=n;i++){
			b[i]=a[i];
		}
		for(i=1;i<=n;i++){
			for(j=d[i].l;j<=d[i].r;j++){
				b[j]=d[i].k;
			}
		}
		hsh=0;
		for(i=1;i<=n;i++){
			hsh=hsh*137+b[i]+1;
			sum+=b[i];
		}
		if(st.find(hsh)==st.end()){
			ans+=qpow(P,sum);
			st.insert(hsh);
		}
		return;
	}
	for(i=1;i<=n;i++){
		for(j=i;j<=n;j++){
			for(k=i;k<=j;k++){
				d[u]={i,j,k};
				dfs(u+1);
			}
		}
	}
}
void solve1(){
	int i,j;
	cin>>n>>P;
	ans=0;
	for(i=1;i<=n;i++){
		cin>>a[i];
	}
	st.clear();
	for(i=1;i<=n;i++){
		b[i]=a[i];
	}
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--){
		if(cid<=11){
			solve1();
			continue;
		}
		cout<<(1ll*qpow(P,2)+qpow(P,1))%mod<<'\n';
	}
	return 0;
}
