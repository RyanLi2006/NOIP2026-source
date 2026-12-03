#include <iostream>
#define Mod 1000000006
using namespace std;
int n,a[1000],b[1000],c[1000];
long long p;
long long check() {
	for(int i=1;i<=n;++i) b[i]=a[i];
	for(int i=1;i<=n;++i)
		if(b[i]!=c[i]) {
			int l=i,r=c[i]; if(l>r) l^=r^=l^=r;
			for(int j=l;j<=r;++j) b[j]=c[i];
		}
	for(int i=1;i<=n;++i)
		if(b[i]!=c[i]) {
			int l=i,r=c[i]; if(l>r) l^=r^=l^=r;
			for(int j=l;j<=r;++j) b[j]=c[i];
		}
	for(int i=1;i<=n;++i)
		if(b[i]!=c[i]) {
			int l=i,r=c[i]; if(l>r) l^=r^=l^=r;
			for(int j=l;j<=r;++j) b[j]=c[i];
		}
	int sum=0;
	for(int i=1;i<=n;sum+=c[i],++i)
		if(b[i]!=c[i]) return 0;
	long long ans=1;
	for(int i=1;i<=sum;++i) ans=ans*p%Mod;
	return ans;
}
long long ans;
void dfs(int i) {
	if(i>n) {ans=(ans+check())%Mod; return;}
	for(int j=0;j<=n;++j) c[i]=j,dfs(i+1);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; scanf("%d%d",&c,&t);
	while(t--) {
		cin>>n>>p,ans=0;
		for(int i=1;i<=n;++i) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}