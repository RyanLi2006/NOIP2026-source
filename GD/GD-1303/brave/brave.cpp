#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,r,l) for(int i=(r);i>=(l);--i)
using namespace std;
#define getc() (p1==p2&&(p2=(p1=In)+fread(In,1,1<<15,stdin),p1==p2)?EOF:*p1++)
char In[1<<15],*p1=In,*p2=In;
template<class T>
void R(T &x){
	char c=getc();bool f=0;x=0;
	for(;!isdigit(c);f|=c=='-',c=getc());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getc());
	f&&(x=-x);
} 
using ll = long long;
const int N=5e5+5;
const ll inf=1e18;
int n,q,a[N],p[N];
ll ans[N],x[N],nex[N],bb[N],pr[N],r[N],y[N],b[N];
struct node{
	int b,id;
	bool operator <(const node &aa)const{return aa.b<b;}
};
priority_queue<node>qp;
vector<int>ve[N];
void solve(){
	R(n),R(q);x[n+1]=inf;x[0]=-inf;
	rep(i,1,n)R(a[i]),pr[i]=pr[i-1]+a[i],nex[i]=n+1;
	rep(i,1,n)R(x[i]),ans[i]=0;
	rep(i,1,q)R(b[i]),R(y[i]),R(r[i]),bb[i]=b[i],p[i]=lower_bound(x+1,x+1+n,y[i])-x;
	rep(i,1,q){
		if(p[i]>n)ans[i]=b[i];
		else{
			r[i]-=x[p[i]]-y[i];y[i]=x[p[i]];
			if(r[i]<0)ans[i]=b[i];
			elseve[p[i]].push_back(i);
		}
	}ll cf=0;
	while(!qp.empty())qp.pop();
	rep(i,1,n){
		while(!ve[i].empty()){
			int id=ve[i].back();
			qp.push({b[id]-cf,id});
			ve[i].pop_back();
		}
		while(!qp.empty()){
			node u=qp.top();
			if(u.b+cf>=a[i])break;
			b[u.id]=u.b+cf;
			nex[u.id]=i;qp.pop();
		}cf+=a[i];
	}
	rep(i,1,q){
		if(ans[i])continue;
		int maxr=upper_bound(x+1,x+1+n,y[i]+r[i])-x-1;
		if(maxr<nex[i])ans[i]=pr[maxr]-pr[p[i]-1]+bb[i];
		else{
			r[i]-=x[nex[i]]-y[i];
			r[i]-=x[nex[i]]-x[p[i]-1];
			if(r[i]<0)ans[i]=b[i];
			else{
				--p[i],y[i]=x[p[i]];bb[i]=b[i];
				ve[p[i]].push_back(i);
			}
		}
	}cf=0;while(!qp.empty())qp.pop();
	per(i,n,1){
		while(!ve[i].empty()){
			int id=ve[i].back();
			qp.push({b[id]-cf,id});
			ve[i].pop_back();
		}
		while(!qp.empty()){
			node u=qp.top();
			if(u.b+cf>=a[i])break;
			b[u.id]=u.b+cf;
			nex[u.id]=i;qp.pop();
		}cf+=a[i];
	}
	rep(i,1,q){
		if(ans[i])continue;
		int maxr=lower_bound(x+1,x+1+n,y[i]-r[i])-x;
		if(maxr<=nex[i])ans[i]=b[i];
		else if(maxr>nex[i])ans[i]=pr[p[i]]-pr[maxr-1]+bb[i];
	}
	rep(i,1,q)cout<<ans[i]<<" ";cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;R(c),R(T);
	while(T--)solve();
	return 0;
}
