#include<bits/stdc++.h>
#define N 500005
using namespace std;
#define ll long long
int c,T,n,q,A[N],x[N],numb[N];
ll a[N];
struct Tree{
	int tree[N<<3];
	#define lp p<<1
	#define rp p<<1|1
	#define mid (l+r>>1)
	void pushup(int p){
		tree[p]=max(tree[lp],tree[rp]);
	}void build(int p,int l,int r,int *a){
		if(l==r)tree[p]=a[l];
		else build(lp,l,mid,a),build(rp,mid+1,r,a),pushup(p);
	}int query1(int p,int l,int r,int L,int R,int c){
		if(l==r){
			if(tree[p]>=c)return l;
			return -1;
		}if(l==L&&r==R){
			if(tree[lp]>=c)return query1(lp,l,mid,l,mid,c);
			if(tree[rp]>=c)return query1(rp,mid+1,r,mid+1,r,c);
			return -1;
		}if(L<=mid&&tree[lp]>=c){
			int q1=query1(lp,l,mid,L,mid,c);
			if(q1!=-1)return q1;
		}if(tree[rp]>=c)return query1(rp,mid+1,r,L,r,c);
		return -1;
	}int query1(int L,int c){
		return query1(1,1,n,L,n,c);
	}int query2(int p,int l,int r,int L,int R,int c){
//		cout<<"Q2 "<<l<<" "<<r<<" "<<L<<" "<<R<<endl;
		if(l==r){
			if(tree[p]>=c)return l;
			return -1;
		}if(l==L&&r==R){
			if(tree[rp]>=c)return query2(rp,mid+1,r,mid+1,r,c);
			if(tree[lp]>=c)return query2(lp,l,mid,l,mid,c);
			return -1;
		}if(R>mid&&tree[rp]>=c){
			int q2=query2(rp,mid+1,r,mid+1,R,c);
			if(q2!=-1)return q2;
		}if(tree[lp]>=c)return query2(lp,l,mid,l,R,c);
		return -1;
	}int query2(int R,int c){
		return query2(1,1,n,1,R,c);
	}
}t;

int stk[N<<3],top;
struct STree{
	ll tree[N<<3],mtree[N<<3];
	bool lazy[N<<3];
	void pushup(int p){
		tree[p]=tree[lp]+tree[rp];
	}void pushdown(int p){
		if(lazy[p]){
			stk[++top]=lp,stk[++top]=rp;
			tree[lp]=0,lazy[lp]=1;
			tree[rp]=0,lazy[rp]=1;
			lazy[p]=0;
		}
	}void build(int p,int l,int r,ll *a){
		if(l==r)tree[p]=mtree[p]=a[l];
		else build(lp,l,mid,a),build(rp,mid+1,r,a),pushup(p),mtree[p]=tree[p];
	}void update(int p,int l,int r,int L,int R){
		if(L<=l&&r<=R){
			stk[++top]=p;
			tree[p]=0,lazy[p]=1;
			return;
		}pushdown(p);
		if(L<=mid)update(lp,l,mid,L,R);
		if(R>mid)update(rp,mid+1,r,L,R);
		pushup(p);
	}void update(int l,int r){
		if(r<l)return;
		update(1,1,n,l,r);
	}ll query(int p,int l,int r,int L,int R){
		if(L<=l&&r<=R)return tree[p];
		pushdown(p);
		ll sum=0;
		if(L<=mid)sum+=query(lp,l,mid,L,R);
		if(R>mid)sum+=query(rp,mid+1,r,L,R);
		return sum;
	}ll query(int l,int r){
		if(r<l)return 0;
		return query(1,1,n,l,r);
	}
}st;
/*
ll sum[N];
int dieL,dieR;
inline ll query(int l,int r){
//	cerr<<"Q"<<l<<" "<<r<<" "<<dieL<<" "<<dieR<<endl;
	if(r<dieL||l>dieR)return sum[r]-sum[l-1];
	return sum[r]-sum[l-1]-(sum[dieR]-sum[dieL-1]);
//	if(dieR)

	if(dieL>dieR)return sum[r]-sum[l-1];
	if(dieL<=l&&r<=dieR)return 0;
	if(dieL<=l)return sum[r]-sum[dieR];
	if(dieR>=r)return sum[dieL-1]-sum[l-1];
	return sum[r]-sum[l-1]-(sum[dieR]-sum[dieL-1]);
stop++;
}*/
void solve(){
	memset(numb,0,n+3<<2),memset(a,0,n+3<<2);
	memset(A,0,n+3<<2),memset(x,0,n+3<<2);
	memset(t.tree,0,n+3<<5),memset(st.tree,0,n+3<<5);
	memset(st.lazy,0,n+3<<5),memset(st.mtree,0,n+3<<5);
//	memset(sum,0,n+3<<2);
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]; 
	st.build(1,1,n,a);
	for(int i=1;i<=n;i++)numb[i]=a[i];
	sort(numb+1,numb+n+1);
	int len=unique(numb+1,numb+n+1)-numb-1;//cout<<"A ";
	for(int i=1;i<=n;i++)A[i]=lower_bound(numb+1,numb+len+1,a[i])-numb/*,cout<<A[i]<<" ";cout<<endl*/;
	t.build(1,1,n,A);
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++){
		ll mg,dmg,pos,tim;
		cin>>mg>>pos>>tim;ll rest=tim;
		if(pos>x[n]){
			if(i==q)cout<<mg;
			else cout<<mg<<" ";
			continue;
		}char dir='R';int cnt=0;
		while(1){
		//	cout<<"DONG "<<mg<<" "<<pos<<" "<<rest<<" "<<dir<<endl;
			dmg=mg;
			if(dir=='R'){
				int Rnear=lower_bound(x+1,x+n+1,pos)-x;
			//	cout<<"Rnear"<<Rnear<<endl;
				int fb=t.query1(Rnear,lower_bound(numb+1,numb+len+1,dmg)-numb);
			//	cout<<"FB"<<fb<<endl;
				if(fb==-1)fb=n;
				if(x[fb]-pos>=rest){
					int Rmax=lower_bound(x+1,x+n+1,pos+rest)-x;
					if(pos+rest!=x[Rmax])Rmax--;
					if(Rmax==fb&&dmg+st.query(Rnear,fb-1)<a[fb])Rmax--;
					dmg+=st.query(Rnear,Rmax);
					break;
				}dmg+=st.query(Rnear,fb-1),st.update(Rnear,fb-1);
				rest-=x[fb]-pos,pos=x[fb];
				if(dmg<a[fb]){
					dir='L',pos--,rest--;
					if(!rest)break;
				}else{
					dmg+=a[fb],st.update(fb,fb);
					if(fb==n)break;
				}
			}else if(dir=='L'){
				int Lnear=lower_bound(x+1,x+n+1,pos)-x-1;
			//	cout<<"Lnear "<<Lnear<<endl;
				int fb=t.query2(Lnear,lower_bound(numb+1,numb+len+1,dmg)-numb);
			//	cout<<"FB "<<fb<<endl;
				if(fb==-1)fb=1;
				if(pos-x[fb]>=rest){
					int Lmax=lower_bound(x+1,x+n+1,pos-rest)-x;
					if(Lmax==fb&&dmg+st.query(fb+1,Lnear)<a[fb])Lmax++;
					dmg+=st.query(Lmax,Lnear);
					break;
				}dmg+=st.query(fb+1,Lnear),st.update(fb+1,Lnear);
				rest-=pos-x[fb],pos=x[fb];
				if(dmg<a[fb]){
					dir='R',pos++,rest--;
					if(!rest)break;
				}else{
					dmg+=a[fb],st.update(fb,fb);
					if(fb==1)break;
				}
			}if(dmg==mg){
				cnt++;
				if(cnt>=2)break;
			}else mg=dmg;
		}if(i==q)cout<<dmg;
		else cout<<dmg<<" ";
		for(int i=1;i<=top;i++){
			int j=stk[i];
			st.tree[j]=st.mtree[j],st.lazy[j]=0;
		}top=0;
	}cout<<"\n";
}signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}