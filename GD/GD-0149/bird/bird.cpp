#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5002,mod=1000000007;
inline int ad(int x,int y){return x+=y,(x>=mod?x-mod:x);}
inline void adt(int &x,int y){x+=y,(x>=mod)&&(x-=mod);}
int c_,T_,n,bas;
int pw[maxn];
bool vis[maxn];
int a[maxn],b[maxn];
vector <int> qwq;
map <vector<int>,bool> lhs;
int ans;
void dfs(){
	int c[maxn],res=1;
	qwq.clear();
	for(int i=1;i<=n;i++) c[i]=b[i],res=(ll)res*pw[b[i]]%mod,qwq.emplace_back(b[i]);
	if(lhs[qwq]) return;
	lhs[qwq]=1,adt(ans,res);
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		vis[i]=1;
		for(int l=i;l>=1;l--){
			b[l]=i;
			for(int r=i;r<=n;r++){
				b[r]=i;
				dfs();
			}
			for(int r=i+1;r<=n;r++) b[r]=c[r];
		}
		for(int l=1;l<=i;l++) b[l]=c[l];
		vis[i]=0;
	}
}
void Solve(){
	cin>>n>>bas;
	pw[0]=1;for(int i=1;i<=n;i++) pw[i]=(ll)pw[i-1]*bas%mod;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
	ans=0;lhs.clear();
	dfs();
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","r",stdin);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c_>>T_;
	while(T_--) Solve();
	return 0;
}

