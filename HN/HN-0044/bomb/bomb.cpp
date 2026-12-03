#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar_unlocked();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar_unlocked();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar_unlocked();
	}
	return x*f;
}
int cid,t,n,q,a[505],b[505];
int vis[505];
bool vis2[505];
vector<int> v[505],lst,zd,vv;
int minn=LONG_LONG_MAX,mnn=LONG_LONG_MAX;
void DFS(int st){
	if(st==zd.size()){
		mnn=min(mnn,vv.back());
		return ;
	}
	for(int x:zd){
		if(vis2[x]) continue;
		int sum=0;
		for(int y:v[x]){
			if(!vis2[y]) sum++;
		}
		if(sum<=1){
			vis2[x]=1;
			int s=0;
			if(vv.size()==0) s=min(a[x],b[x]);
			else if(vv.size()==1) s=min(a[x]+vv.back(),b[x]);
			else{
				int x1,x2;
				x1=vv[vv.size()-1],x2=vv[vv.size()-2];
				s=min(a[x]+x1+x2,b[x]);
			}
			vv.insert(lower_bound(vv.begin(),vv.end(),s),s);
			DFS(st+1);
			vv.erase(lower_bound(vv.begin(),vv.end(),s));
			vis2[x]=0;
		}
	}
}
int work(){
	mnn=LONG_LONG_MAX;
	zd.clear();
	for(int i=1;i<=n;i++){
		vis2[i]=vis[i];
		if(!vis[i]) zd.push_back(i);
	}
	DFS(1);
	return mnn;
}
void dfs(int x,int w,int r){
	if(w==0){
		minn=min(minn,work());
		return ;
	}
	for(int y:v[x]){
		if(!vis[y]) lst.push_back(y);
		vis[y]++;
		dfs(y,w-1,r);
		vis[y]--;
		if(!vis[y]) lst.pop_back();
	}
	if(r){
		for(int y:lst){
			if(y==x) continue;
			dfs(y,w,r-1);
		}
	}
	return ;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>cid>>t;
	while(t--){
		n=read(),q=read();
		v[0].clear();
		for(int i=1;i<=n;i++){
			a[i]=read(),b[i]=read();
			v[i].clear();
			v[0].push_back(i);
		}
		for(int i=1;i<n;i++){
			int x,y;
			x=read(),y=read();
			v[x].push_back(y),v[y].push_back(x);
		}
		while(q--){
			int w,r;
			w=read(),r=read();
			minn=LONG_LONG_MAX;
			dfs(0,w,r);
			cout<<minn<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
