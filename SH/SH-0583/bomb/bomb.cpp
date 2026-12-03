#include<bits/stdc++.h>
using namespace std;
const int N=200005;
struct node{
	long long a,b,bm,wl;
}tnt[N]; 
vector<long long> g[N];
long long c,t,n,q,u,v,s,mv,tr,l,r,mid,ans,energy,f1,sum;
void dfs(int u){
	tnt[u].bm=1;
	long long ma=LLONG_MIN,ma2=LLONG_MIN,cnt=0;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i],w=tnt[v].wl;
		if(!tnt[v].bm) continue;
		cnt++;
		if(w>ma){
			ma2=ma;
			ma=w;
		}else if(w>ma2) ma2=w;
	}
	if(cnt>=2) tnt[u].wl=min(tnt[u].a+ma+ma2,tnt[u].a);
	else if(cnt==1) tnt[u].wl=min(tnt[u].a+ma,tnt[u].b);
	else tnt[u].wl=min(tnt[u].a,tnt[u].b);
	energy=max(energy,tnt[u].wl);
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(!tnt[v].bm){
			mv--;
			if(mv==0) return;
			dfs(v); 
			mv++;
		}
	} 
	if(!tr) return;
	for(int i=1;i<=n;i++){
		if(i==u) continue;
		if(tnt[i].bm){
			tr--;
			dfs(i);
			tr++; 
		}
	}
}
bool check(long long x){
	for(int i=1;i<=n;i++){
		for(int i=1;i<=n;i++){
			tnt[i].bm=0;
			tnt[i].wl=tnt[i].a;
		}
		energy=LLONG_MAX; 
		dfs(i);
		if(energy<=x) return true;
	}
	return false;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>tnt[i].a>>tnt[i].b;
		f1=1,sum=0;
		for(int i=1;i<=n;i++){
			sum+=tnt[i].a;
			if(tnt[i].a!=tnt[i].b){
				f1=0;
				break;
			}
		}
		if(f1){
			for(int i=0;i<q;i++) cout<<sum<<' ';
			cout<<"\n";
			continue;
		}
		for(int i=0;i<=n;i++) g[i].clear();
		for(int i=0;i<n-1;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			cin>>mv>>tr;
			l=1,r=2e14;
			while(l<=r){
				mid=(l+r)/2;
				if(check(mid)){
					ans=mid;
					r=mid-1;
				}else l=mid+1;
			}
			cout<<ans<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
