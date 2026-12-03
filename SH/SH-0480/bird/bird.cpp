#include<bits/stdc++.h>
using namespace std;
#define int long long
void open(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
}
#define N 5555
#define M 222222
const int mod=1e9+7;
int c,t,n,p,a[N],b[M],ans;
int fp(int u,int v){return v?fp(u*u%mod,v>>1)*(v&1?u:1)%mod:1;}
vector<int>dec(int x){
	vector<int>c(n);
	for(int i=1;i<=n;i++)c[n-i]=x%(n+1),x/=n+1;
	return c;
}
int enc(vector<int>c){
	int x=0;
	for(int i=0;i<n;i++)x=x*(n+1)+c[i];
	return x;
}
void dfs(int id){
	if(b[id])return;
	// cerr<<id<<endl;
	b[id]=1;
	vector<int>c=dec(id);
	vector<int>lc=c;
	int cnt=0;
	for(int i=0;i<n;i++)cnt+=c[i];
	// cerr<<c[i]<<' ';
	// cerr<<endl;
	ans+=fp(p,cnt);
	for(int i=0;i<n;i++)
		for(int j=0;j<=i;j++)
			for(int k=i;k<n;k++){
				for(int l=j;l<=k;l++)c[l]=i+1;
				// cerr<<enc(c)<<endl;
				dfs(enc(c));
				c=lc;
			}
}
void work(){
	ans=0;
	cin>>n>>p;
	memset(b,0,sizeof(b));
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(enc(vector<int>(a+1,a+1+n)));
	cout<<ans<<endl;
}
signed main(){
	open("bird");
	cin>>c>>t;
	while(t--)work();
}