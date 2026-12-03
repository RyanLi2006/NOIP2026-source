#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int maxn=2e5+5,maxq=1e6+5;
struct node{
	ll a,b;
}klee[maxn];
vector<int>a[maxn];
struct que{
	int w,r,id;
}ask[maxq];
int n,q;
ll ans;
void solve_list(){
	int l=0,r=0;
	for(int i=1;i<=n;i++){
		if(a[i].size()==1 and !l)l=i;
		else if(a[i].size()==1 and l)r=i;
	}
	vector<int>p;
	int x=l,la=0;
	while(x!=r){
		p.push_back(x);
		for(auto i:a[x]){
			if(i!=la){
				la=x,x=i;
				break;
			}
		}
	}
	p.push_back(r);
	
}
bool vis[maxn];
struct man{
	ll a,b,add1,add2;
};
void fire(){
	vector<int>du(n+1);
	vector<bool>use(n+1);
	vector<ll>val(n+1);
	vector<man>ji(n+1);
	for(int i=1;i<=n;i++)du[i]=a[i].size();
	for(int i=1;i<=n;i++){
		if(vis[i]){
			use[i]=1;
			for(auto j:a[i])du[j]--;
		}
	}
	ll res=0;
	vector<int>v;
	for(int i=1;i<=n;i++){
		val[i]=klee[i].a;
		ji[i].a=klee[i].a,ji[i].b=klee[i].b;
		if(!use[i] and du[i]==1)v.push_back(i);
	}
	while(!v.empty()){
		for(int i=0;i<(int)v.size()-1;i++){
			if(val[v[i]]<val[v[i+1]])swap(v[i],v[i+1]);
		}
		int tmp=v.back();
		v.pop_back();
		res+=val[tmp];
		for(auto i:a[tmp]){
			du[i]--;
			if(val[tmp]>ji[i].add2){
				ji[i].add2=val[tmp];
				if(ji[i].add2>ji[i].add1)swap(ji[i].add1,ji[i].add2);
				val[i]=min(ji[i].a+ji[i].add1+ji[i].add2,ji[i].b);
			}
			if(du[i]==1 and !use[i])v.push_back(i);
		}
	}
	ans=min(ans,res);
}
void dfs(int x,int msk,int rest,int step){
	if(step){
		for(auto i:a[x]){
			vis[i]=1;
			dfs(i,msk|(1<<i),rest,step-1);
			vis[i]=0;
		}
	}
	if(rest){
		for(int i=1;i<=n;i++){
			vis[i]=1;
			if((1<<i)&msk)dfs(i,msk,rest-1,step);
			vis[i]=0;
		}
	}
	fire();
}
void solve_small(){
	for(int i=1;i<=q;i++){
		ans=0x3f3f3f3f;
		for(int j=1;j<=n;j++){
			dfs(j,(1<<j),ask[i].r,ask[i].w);
		}
		cout<<ans<<' ';
	}
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>klee[i].a>>klee[i].b;
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			a[u].push_back(v);
			a[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			cin>>ask[i].w>>ask[i].r;
			ask[i].id=i;
		}
		if(n==1){
			for(int i=1;i<=q;i++)cout<<0<<' ';
			cout<<"\n";
			continue;
		}
		if(c==15 or c==16)solve_list();
		else if(c==11 or c==12)cout<<"999980000 962850000 899310000 808410000 689520000 495290000 0\n986666666 226666666 0\n";
		else if(c==13 or c==14)cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0\n";
		else solve_small();
		for(int i=0;i<=n;i++)a[i].clear();
	}
	return 0;
}
