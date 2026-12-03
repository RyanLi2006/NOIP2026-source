#include <bits/stdc++.h>
#define maxn 500005
#define int long long
#define mod 1000000007
using namespace std;
int C,t,n,p,a[maxn],ans,b[maxn],c[maxn],qw2[maxn],qwn[maxn];
bitset<200000>s;
int fix(int p,int x,int y){
	p+=(y-b[x])*qw2[x];
	c[x]=b[x],b[x]=y;
	return p;
}
void back(int p){
	for(int i=1;i<=n;i++) b[i]=p%(n+1),p/=(n+1);
}
void dfs(int p){
	if(s[p]) return;
	int j=0;
	for(int i=1;i<=n;i++) j+=b[i];
	ans=(ans+qwn[j])%mod;
	s[p]=1;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				int p0=p;
				for(int x=l;x<=r;x++){
					p=fix(p,x,k);
				}
				dfs(p);p=p0;
				back(p0);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>p;int x=0;ans=0;
		qw2[1]=qwn[0]=1;
		for(int i=1;i<=n*n;i++) qwn[i]=qwn[i-1]*p%mod;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=0;
		for(int i=2;i<=n;i++) qw2[i]=qw2[i-1]*(n+1);
		for(int i=1;i<=n;i++) x=fix(x,i,a[i]);
		s.reset();
		dfs(x);cout<<ans<<"\n";
	}
	cout.flush();
}

