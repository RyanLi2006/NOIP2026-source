#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=20,mod=1e9+7;
const ull P=13331;
int C,T,n,p,a[N],b[N],ans;
map<ull,int>ma;
int ksm(int a,int b) {int ans=1;for(;b;b>>=1,a=a*a%mod)if(b&1)ans=ans*a%mod;return ans;}
ull calc() {
	ull hs=0;
	for(int i=1;i<=n;i++) hs=hs*P+b[i];
	return hs;
}
int F() {
	int ans=0;
	for(int i=1;i<=n;i++) ans+=b[i];
	return ksm(p,ans);
}
void dfs() {
	if(ma[calc()]) return;
	ma[calc()]=1;
	(ans+=F())%=mod;
	vector<int>c(n+2);
	for(int i=1;i<=n;i++) c[i]=b[i];
	for(int x=1;x<=n;x++) 
	for(int l=1;l<=x;l++)
	for(int r=x;r<=n;r++) {
		for(int j=l;j<=r;j++) b[j]=x;
		dfs();
		for(int j=l;j<=r;j++) b[j]=c[j];
	}
}
signed main() {
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
//	freopen("bird2.in","r",stdin)/*,freopen("data.out","w",stdout)*/;
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T; while(T--) {
		ma.clear();
		cin>>n>>p,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		dfs();
		cout<<ans<<"\n";
	}
	return 0;
}
