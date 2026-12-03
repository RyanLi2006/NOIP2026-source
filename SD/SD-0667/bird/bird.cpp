#include<bits/stdc++.h>
#define cmin(a,b) a=std::min(a,b)
#define cmax(a,b) a=std::max(a,b)
#define mod 1000000007
#define inf
#define maxn
#define int long long
#define pb push_back
#define pii std::pair<int,int>
#define arr(x) std::array<int,(x)>
#define fi first
#define se second
bool Mst;
int C,T,n,P;
std::map<std::vector<int>,int> mp;
std::queue<std::vector<int> > que;
inline int qpow(int x,int y){
	int r=1;for(;y;y>>=1,x=x*x%mod) if(y&1) r=r*x%mod;return r;
}
void prts(){
	scanf("%lld%lld",&n,&P);
	std::vector<int> tmp(n+1,0);
	for(int i=1;i<=n;i++){
		scanf("%lld",&tmp[i]);
//		tmp[i]=i;
	}
	que.push(tmp);
	while(!que.empty()){
		auto ls=que.front();que.pop();
		if(mp.find(ls)!=mp.end()) continue;
		mp[ls]=1;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int k=l;k<=r;k++){
					std::vector<int> nxt=ls;
					for(int j=l;j<=r;j++) nxt[j]=k;
					que.push(nxt);
				}
			}
		}
	}
	int ans=0;
	for(auto e:mp){
		auto ls=e.fi;
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=ls[i];
		}
		(ans+=qpow(P,sum))%=mod;
	}
	printf("%lld\n",ans);
}
void clr(){
	mp.clear();
}
bool Med;
signed main(){
//	fprintf(stderr,"used: %lld MB\n",(&Med-&Mst)/1024/1024);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--) prts(),clr();
	return 0;
} 

