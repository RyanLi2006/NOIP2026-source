#include<bits/stdc++.h>
using namespace std;
#define int long long
#define vi vector<int> 
#define pb push_back
const int N=20;
const int mod=1e9+7;
int ID,T;
int n,K;
int a[N],pw[N*N];
vi H,HH;
map<vi,int>mp;
int ans;

void DFS(vi H){
	if(mp.count(H)) return ;
	mp[H]=1;
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				HH=H;
				for(int i=l;i<=r;i++) HH[i]=x;
				DFS(HH);
			}
		}
	}
}

void Solve(){
	ans=0;
	mp.clear();
	scanf("%lld%lld",&n,&K);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	H.clear(); H.pb(0);
	for(int i=1;i<=n;i++) H.pb(a[i]);
	DFS(H);
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*K%mod;
	for(auto qwq : mp){
		vi H=qwq.first;
		int s=0;
		for(int i=1;i<=n;i++) s+=H[i];
		ans+=pw[s];
	}
	ans%=mod;
	printf("%lld\n",ans);
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&ID,&T);
	while(T--) Solve();	
	return 0;
}
