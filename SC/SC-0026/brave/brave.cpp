#include<bits/stdc++.h>
using namespace std;
#define int long long 
int A_number,n,m,a[500010],s[500010],id[500010],x[500010],ans[500010];
inline bool cmp(int x,int y){
	return a[x]<a[y];
}
struct node{
	int l,r,pos,p,b,t,id,P;
};
inline bool operator > (node x,node y){
	return x.b>y.b;
}
int hd,tl;
int L[500010],R[500010];
inline int findL(int x){
	if(L[x]==x) return x;
	return L[x]=findL(L[x]);
}
inline int findR(int x){
	if(R[x]==x) return x;
	return R[x]=findR(R[x]);
}
priority_queue<node,vector<node>,greater<node> >q;
inline void solve(){
	cin>>n>>m,hd=1,tl=0;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],id[i]=i;
	for(int i=1;i<=n;i++) cin>>x[i];
	sort(id+1,id+n+1,cmp);
	for(int i=1;i<=m;i++){
		int b,y,r;
		cin>>b>>y>>r;
		ans[i]=b;
		if(x[n]>y){
			int t=lower_bound(x+1,x+n+1,y)-x;
			if(r<x[t]-y) continue;
			if(a[t]<=b) q.push((node){t,t,x[t],0,b+a[t],r-(x[t]-y),i,0}),ans[i]=b+a[t];
			else if(t>1 && a[t-1]<=b && r>=(x[t]-y)+(x[t]-x[t-1]))
				q.push((node){t-1,t-1,x[t-1],1,b+a[t-1],r-(x[t]-y)-(x[t]-x[t-1]),i,0}),ans[i]=b+a[t-1];
		} 
	}
	for(int i=0;i<=n+1;i++) L[i]=R[i]=i;
	int p=1;
	while(!q.empty()){
		node T=q.top();
		q.pop();
		while(p<=n && a[id[p]]<=T.b) L[id[p]]=id[p]-1,R[id[p]]=id[p]+1,p++;
		if(!T.p){
			int Rr=findR(T.r+1);
			if(Rr==T.r+1 && T.P){
				hd++;
				continue;
			}
			if(Rr==n+1){
				if(x[n]-T.pos<=T.t) ans[T.id]+=s[n]-s[T.r];
				else{
					int t=upper_bound(x+1,x+n+1,T.pos+T.t)-x-1;
					if(t>=T.r) ans[T.id]+=s[t]-s[T.r];
				}
				hd++;
				continue;
			}
			if(x[Rr]-T.pos<=T.t){
				ans[T.id]+=s[Rr-1]-s[T.r];//l,r,pos,p,b,t,id,P
				if(a[Rr]<=ans[T.id]) q.push((node){T.l,Rr,x[Rr],0,ans[T.id]+=a[Rr],T.t-(x[Rr]-T.pos),T.id,0});
				else q.push((node){T.l,Rr-1,x[Rr],1,ans[T.id],T.t-(x[Rr]-T.pos),T.id,1});
			}
			else{
				int t=upper_bound(x+1,x+n+1,T.pos+T.t)-x-1;
				if(t>=T.r) ans[T.id]+=s[t]-s[T.r];
			}
			hd++;
		}
		else{
			int Ll=findL(T.l-1);
			if(Ll==T.l-1 && T.P){
				hd++;
				continue;
			}
			if(Ll==0){
				if(T.pos-x[1]<=T.t) ans[T.id]+=s[T.l-1];
				else{
					int t=lower_bound(x+1,x+n+1,T.pos-T.t)-x;
					if(t<=T.l) ans[T.id]+=s[T.l-1]-s[t-1];
				}
				hd++;
				continue;
			}
			if(T.pos-x[Ll]<=T.t){
				ans[T.id]+=s[T.l-1]-s[Ll];//l,r,pos,p,b,t,id,P
				if(a[Ll]<=ans[T.id]) q.push((node){Ll,T.r,x[Ll],1,ans[T.id]+=a[Ll],T.t-(T.pos-x[Ll]),T.id,0});
				else q.push((node){Ll+1,T.r,x[Ll],0,ans[T.id],T.t-(T.pos-x[Ll]),T.id,1});
			}
			else{
				int t=lower_bound(x+1,x+n+1,T.pos-T.t)-x;
				if(t<=T.l) ans[T.id]+=s[T.l-1]-s[t-1];
			}
			hd++;
		}
	}
	for(int i=1;i<=m;i++) if(i!=m) cout<<ans[i]<<" ";else cout<<ans[i];
	cout<<"\n";
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>A_number>>t;
	while(t--) solve();
	return 0;
} 
//8:59 好像会 T2 
//10:15 写完了 