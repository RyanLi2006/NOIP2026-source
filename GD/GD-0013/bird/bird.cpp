#include<bits/stdc++.h>
#define int long long
#define size(s) ((int)s.size())
#define mem(a) memset(a,0,sizeof(a))

using namespace std;

bool ppp;

const int N=100+5,mod=1e9+7;

int mi(int o,int p){
	int res=1;
	while(p){
		if(p&1) res*=o,res%=mod;
		o*=o;
		o%=mod;
		p>>=1;
	}
	return res;
}

long long cc,n,p,a[N],ans;

void ad(int &a,int b){
	a+=b;
	a-=(a>=mod)*mod;
}

map<vector<int>,bool> ap;

void clean(){
	cc=n=p=ans=0;
	mem(a),ap.clear();
}

void dfs(vector<int> s){
	if(ap[s]) return;
	ap[s]=1;
	int d=0;
	for(auto u:s) d+=u;
	ad(ans,mi(p,d));
	for(int l=1;l<=n;l++) for(int x=l;x<=n;x++) for(int r=x;r<=n;r++){
		vector<int> t=s;
		for(int i=l;i<=r;i++) t[i-1]=x;
		dfs(t);
	}
}

void solve(){
	cin>>n>>p;
	vector<int> s;
	for(int i=1;i<=n;i++) cin>>a[i],s.push_back(a[i]);
	dfs(s);
	cout<<ans<<"\n";
}

bool qqq;

//void solve(){
//	cin>>n>>p;
//	pmi[0]=1;
//	for(int i=1;i<=n;i++) pmi[i]=pmi[i-1]*p%mod;
//	for(int i=0;i<=n;i++) c[i][0]=1;
//	for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
//	int fl=0;
//	for(int i=1;i<=n;i++) cin>>a[i],fl|=a[i];
//	if(!fl){
//		f[0]=1;
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<i;j++) for(int k=1;k<=i;k++) ad(f[i],f[j]*pmi[k]%mod*c[k-1][i-j-1]%mod);
//			cout<<i<<" "<<f[i]<<"\n";
//		}
//		g[0]=1;
//		for(int i=1;i<=n;i++){
//			g[i]=(g[i-1]+f[i])%mod;
//			for(int j=0;j+1<i;j++) ad(g[i],g[j]*f[i-j-1]%mod);
//		}
//		cout<<g[n]<<"\n";
//	}
//}

signed main(){
//	cerr<<((&ppp)-(&qqq))/1048576.0<<"\n";
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>cc>>t;
	while(t--) solve(),clean();
}
