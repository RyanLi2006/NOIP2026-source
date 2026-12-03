#include<bits/stdc++.h>
#define int long long
#define N 500005
using namespace std;
int Id,Tc=1,n,q,a[N],b[N],x[N];
struct node{
	int b,y,r,id;
	bool operator<(const node &t)const{
		return y<t.y;
	}
}qr[N];
struct sgt{
	int tr[N<<2],tag[N<<2];
	void pushup(int u){
		tr[u]=max(tr[u<<1],tr[u<<1|1]);
	}
	void build(int u,int l,int r){
		tag[u]=0;
		if(l==r){
			tr[u]=b[l];
			return;
		}
		int mid=l+r>>1;
		build(u<<1,l,mid);
		build(u<<1|1,mid+1,r);
		pushup(u);
	}
	void maketag(int u,int v){
		tr[u]+=v;
		tag[u]+=v;
	}
	void pushdown(int u){
		if(!tag[u])return;
		maketag(u<<1,tag[u]);
		maketag(u<<1|1,tag[u]);
		tag[u]=0;
	}
	void modify(int u,int l,int r,int L,int R,int v){
		if(L>R)return;
		if(l>=L&&r<=R){
			maketag(u,v);
			return;
		}
		pushdown(u);
		int mid=l+r>>1;
		if(L<=mid)modify(u<<1,l,mid,L,R,v);
		if(R>mid)modify(u<<1|1,mid+1,r,L,R,v);
		pushup(u);
	}
	int qry1(int u,int l,int r,int L,int R,int v){
//		cerr<<"qry "<<u<<' '<<tr[u]<<' '<<l<<' '<<r<<' '<<L<<' '<<R<<' '<<v<<'\n';
		if(tr[u]<=v||L>R)return -1;
		if(l==r){
			if(tr[u]>v)return l;
			return -1;
		}
		pushdown(u);
		int mid=l+r>>1;
		int pos=-1;
		if(L<=mid)pos=qry1(u<<1,l,mid,L,R,v);
		if(pos!=-1)return pos;
		if(R>mid&&tr[u<<1|1]>v)return qry1(u<<1|1,mid+1,r,L,R,v);
		else return -1;
	}
	int qry2(int u,int l,int r,int L,int R,int v){
//		cerr<<"qry "<<u<<' '<<tr[u]<<' '<<l<<' '<<r<<' '<<L<<' '<<R<<' '<<v<<'\n';
		if(tr[u]<=v||L>R)return -1;
		if(l==r){
			if(tr[u]>v)return l;
			return -1;
		}
		pushdown(u);
		int mid=l+r>>1;
		int pos=-1;
		if(R>mid)pos=qry2(u<<1|1,mid+1,r,L,R,v);
		if(pos!=-1)return pos;
		if(L<=mid&&tr[u<<1]>v)return qry2(u<<1,l,mid,L,R,v);
		else return -1;
	}
	int find(int u,int l,int r,int p){
		if(l==r)return tr[u];
		pushdown(u);
		int mid=l+r>>1;
		if(p<=mid)return find(u<<1,l,mid,p);
		else return find(u<<1|1,mid+1,r,p);
	}
}sgt;
int res[N],s[N];
inline int findr(int p){
	return lower_bound(x+1,x+n+1,p)-x;
}
inline int findl(int p){
	return upper_bound(x+1,x+n+1,p)-x-1;
}
void solve(int cs){
	if(!cs)return;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	int sum=0;
	for(int i=1;i<=n;i++){
		b[i]=a[i]-sum;
		sum+=a[i];
	}
	sgt.build(1,1,n);
	for(int i=1;i<=q;i++){
		cin>>qr[i].b>>qr[i].y>>qr[i].r;
		qr[i].id=i;
	}
	sort(qr+1,qr+q+1);
	for(int t=1,j=1;t<=q;t++){
		int id=qr[t].id,cur=qr[t].y;
		while(j<=n&&cur>x[j]){
			sgt.modify(1,1,n,1,j-1,-a[j]);
			sgt.modify(1,1,n,j+1,n,a[j]);
			j++;
		}
		if(j==n+1){
			res[id]=qr[t].b;
			continue;
		}
		int lft=qr[t].r;
		int ls=0,rs=0,lp=j-1,rp=j;
		while(1){
			int nlp=lp,nrp=rp;
			int nxt=sgt.qry1(1,1,n,rp,n,ls+qr[t].b);
//			if(id==1)cerr<<nxt<<' ';
			if(nxt==-1){
				if(x[n]-cur<=lft){
					rs+=s[n]-s[rp-1];
					break;
				}
				int ed=findl(cur+lft);
				rs+=max(0ll,s[ed]-s[rp-1]);
				break;
			}
			else{
				if(x[nxt]-cur<=lft){
					lft-=(x[nxt]-cur);
					rs+=max(0ll,s[nxt-1]-s[rp-1]);
					rp=nxt;
					cur=x[nxt];
//					cerr<<cur<<' '<<lft<<'\n';
				}
				else{
					int ed=findl(cur+lft);
					rs+=max(0ll,s[ed]-s[rp-1]);
					break;
				}
			}
//			cerr<<rs+qr[t].b<<'\n';
			int pre=sgt.qry2(1,1,n,1,lp,rs+qr[t].b);
//			if(id==1)cerr<<pre<<' ';
			if(pre==-1){
				if(cur-x[1]<=lft){
					ls+=s[lp];
					break;
				}
				int ed=findr(cur-lft);
				ls+=max(0ll,s[lp]-s[ed-1]);
				break;
			}
			else{
				if(cur-x[pre]<=lft){
					lft-=(cur-x[pre]);
					ls+=max(0ll,s[lp]-s[pre]);
					lp=pre;
					cur=x[pre];
				}
				else{
					int ed=findr(cur-lft);
					ls+=max(0ll,s[lp]-s[ed-1]);
					break;
				}
			}
			if(lp==nlp&&rp==nrp)break;
		}
		res[id]=qr[t].b+ls+rs;
	}
	for(int i=1;i<=q;i++){
		cout<<res[i];
		if(i!=q)cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>Id;
	cin>>Tc;
	for(int cs=1;cs<=Tc;cs++){
		solve(cs);
	}
	return 0;
}
