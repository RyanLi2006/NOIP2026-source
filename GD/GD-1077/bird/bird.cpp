#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5005,mod=1e9+7;
int cid,t,n,p,ans,a[N],b[N],c[N];
bool vis[N];
vector<pair<int,int> >l;
set<int>s;
inline int cal(){
	int sum=0;
	for(int i=1;i<=n;i++)
		sum=(sum*131+c[i])%mod;
	return sum;
}
inline int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;y>>=1;
	}
	return res;
}
inline int cal2(){
	int sum=0;
	for(int i=1;i<=n;i++)sum+=c[i];
	return sum;
}
void dfs2(int x){
	int tmp=cal();if(!s.count(tmp)){
		s.emplace(tmp);
		(ans+=qpow(p,cal2()))%=mod;
	}
	if(x==l.size())return;
	for(int i=l[b[x]].first;i<=l[b[x]].second;i++){
		for(int j=l[b[x]].first;j<=l[b[x]].second;j++)c[j]=i;
		dfs2(x+1);
	}
}
void dfs(int x){
	if(x==l.size()){
		for(int i=1;i<=n;i++)c[i]=a[i];dfs2(0);
		return;
	}
	for(int i=0;i<l.size();i++)if(!vis[i])
		vis[i]=1,b[x]=i,dfs(x+1),vis[i]=0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>cid>>t;
	while(t--){
		cin>>n>>p;ans=0;s.clear();l.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)
			for(int j=i;j<=n;j++)
				l.emplace_back(i,j);
		dfs(0);cout<<ans<<endl;
	}
	return 0;
}
