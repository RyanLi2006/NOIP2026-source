#include<bits/stdc++.h>
using namespace std;

#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define mk make_pair

const int inf=1e18;
const int maxn=5e5+10;
int cid,T,n,q,a[maxn],x[maxn],s[maxn],L,R,atk,pos,tim;
bool flag=1;

struct SegMentTree{
	#define ls u<<1
	#define rs u<<1|1
	#define m0 ((l[u]+r[u])>>1)
	int l[maxn<<2],r[maxn<<2],mx[maxn<<2];
	inline void pushup(int u){mx[u]=max(mx[ls],mx[rs]);}
	void build(int u,int l0,int r0){
		l[u]=l0,r[u]=r0,mx[u]=-inf;
		if(l[u]==r[u]) return;
		build(ls,l0,m0);
		build(rs,m0+1,r0);
	}
	void change(int u,int p,int X){
		if(l[u]==r[u]) return mx[u]=X,void();
		if(p<=m0) change(ls,p,X);
		else change(rs,p,X);
		pushup(u);
	}
	int queryr(int u,int l0,int lim){ //query: pos>=l0,val>lim's min pos
//		cout<<"queryr:"<<u<<" "<<l[u]<<" "<<r[u]<<" "<<mx[u]<<" "<<l0<<" "<<lim<<"\n";
		if(mx[u]<=lim||l0>r[u]) return n+1;
		if(l[u]==r[u]) return l[u];
		int temp=queryr(ls,l0,lim);
		if(temp==n+1) return queryr(rs,l0,lim);
		else return temp;
	}
	int queryl(int u,int r0,int lim){ //query: pos<=r0,val>lim's max pos
		if(mx[u]<=lim||r0<l[u]) return 0;
		if(l[u]==r[u]) return l[u];
		int temp=queryl(rs,r0,lim);
		if(temp==0) return queryl(ls,r0,lim);
		else return temp;
	}
}t1,t2;

void gor(){
	int blk=t1.queryr(1,R,atk-s[R-1]);
//	cout<<"gor:"<<atk-s[R-1]<<" "<<blk<<"\n";
	if(x[blk]-pos>=tim){
		int nR=max(R-1,upper_bound(x+1,x+n+1,tim+pos)-1-x);
//		cout<<nR<<"\n";
		if(nR==blk) nR--;
		atk+=s[nR]-s[R-1];
		tim=flag=0;
		return;
	}
	else{
		atk+=s[blk-1]-s[R-1];
		R=blk;
		tim-=(x[blk]-pos);
		pos=x[blk];
	}
}

void gol(){
	int blk=t2.queryl(1,L,atk+s[L]);
//	cout<<"gol:"<<blk<<"\n";
	if(pos-x[blk]>=tim){
		int nL=min(L+1,lower_bound(x+1,x+n+1,pos-tim)-x);
		if(nL==blk) nL++;
//		cout<<"nL:"<<nL<<" "<<s[L]<<" "<<s[nL-1]<<" "<<L<<"\n";
		atk+=(s[L]-s[nL-1]);
		tim=flag=0;
		return;
	}
	else{
		atk+=s[L]-s[blk];
		L=blk;
		tim-=(pos-x[blk]);
		pos=x[blk];
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>T;
//	int sumQ=0;
	for(int _=1;_<=T;_++){
		cin>>n>>q;
//		sumQ+=q;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
//		if(_==31){
//			cerr<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++) cerr<<a[i]<<" ";
//			cerr<<"\n";
//			for(int i=1;i<=n;i++) cerr<<x[i]<<" ";
//			cerr<<"\n";
//		}
		x[0]=-inf,x[n+1]=inf;
		t1.build(1,1,n);
		t2.build(1,1,n);
		for(int i=1;i<=n;i++) t1.change(1,i,a[i]-s[i-1]);
		for(int i=1;i<=n;i++) t2.change(1,i,a[i]+s[i]);
		while(q--){
			cin>>atk>>pos>>tim;
//			if(_==31) cerr<<atk<<" "<<pos<<" "<<tim<<"\n";
			flag=1;
			R=lower_bound(x+1,x+n+1,pos)-x;
			L=R-1;
//			cout<<"work:"<<atk<<" "<<pos<<" "<<tim<<"\n";
//			cout<<L<<" "<<R<<"\n";
			while(flag){
				int lstl=L,lstr=R;
				gor();
				if(!flag) break;
				gol();
				if(L==lstl&&R==lstr) break;
			}
			cout<<atk<<" ";
		}
		cout<<"\n";
	}
//	cerr<<sumQ<<"\n";
	return 0;
}

/*
0 1
6 1
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1

think of go from left to right,when will die?
let now:p,go to r.

s_{r-1} - s_{p-1} + atk < a_r
so that a_r - s_{r-1} > atk - s_{p-1}

p go to l:
s_p - s_l + atk < a_l.
s_p + atk < a_l + s_l

SegTree divide.
it might be very hard to code,let's go.
*/
