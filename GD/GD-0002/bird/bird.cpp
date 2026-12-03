#include<bits/stdc++.h>
using namespace std;
#define int long long
#define psb push_back
#define f(i,l,r) for(int i=l,R##R=r;i<=R##R;++i)
#define g(i,l,r) for(int i=l,R##R=r;i>=R##R;--i)
#define vc vector<int>
const int N=5e2+10,p=1e9+7;
int n,b,as,a[N],pw[N*N],s[N],f[N][N],ff[N];
map<vc,bool>mp;
void dfs(vc v){
	if(mp.count(v)) return;
	mp[v]=1;
	int s=0;
	f(i,1,n) s+=v[i];
	as+=pw[s];
	f(i,1,n) f(j,i,n){
		vc x=v;
		f(k,i,j){
			f(l,i,j) x[l]=k;
			dfs(x);
		}
	}
}
void mian(){
	cin>>n>>b; pw[0]=s[0]=1,as=0,mp={};
	f(i,1,n*n) pw[i]=pw[i-1]*b%p,s[i]=(s[i-1]+pw[i])%p;
	vc v={0};
	f(i,1,n) cin>>a[i],v.psb(a[i]);
	dfs(v);
	cout<<as%p<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	int C,T=1; cin>>C>>T; f(i,1,T) mian();
	return 0;
}
