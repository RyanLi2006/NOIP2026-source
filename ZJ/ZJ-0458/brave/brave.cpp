#include<bits/stdc++.h>
#define int long long
#define for1(i,x,y,k) for(int i=x;i<=y;i+=k)
#define for2(i,x,y,k) for(int i=x;i>=y;i-=k)
#define pii pair<int,int>
#define maotai mt19937 rng(chrono::steady_clock::now().time_since_epoch().count())
#define piii tuple<int,int,int>
#define pb push_back
#define pf push_front
#define mid (l+r>>1)
#define mi (lc+rc>>1)
#define md (t[p].l+t[p].r>>1)
using namespace std;
const int N=5e5+5,INF=1e15;
int c,T,n,q,b,y,tim;
int a[N],x[N],pr[N],ne[N],qian[N],xu[N];
struct{
	int l,r,maxn;
}t[N<<2];
void update(int p){
	t[p].maxn=max(t[p<<1].maxn,t[p<<1|1].maxn);
}
void build(int p,int lc,int rc){
	t[p].l=lc;
	t[p].r=rc;
	if(lc==rc){
		t[p].maxn=a[lc];
		return;
	}
	build(p<<1,lc,mi);
	build(p<<1|1,mi+1,rc);
	update(p);
}
int ask(int p,int lc,int rc){
	if(lc<=t[p].l && t[p].r<=rc)
		return t[p].maxn;
	int al=0;
	if(lc<=md)
		al=max(al,ask(p<<1,lc,rc));
	if(rc>md)
		al=max(al,ask(p<<1|1,lc,rc));
	return al;
}
bool pd(int p){
	return xu[p]<=b;
}
void sol1(){
	if(x[1]-y>tim || a[1]>b){
		cout<<b<<" ";
		return;
	}
	int op=1,l=1,r=n,ans=0;
	tim-=(x[1]-y);
	while(l<r-5){
		if(pd(mid))
			l=mid;
		else
			r=mid;
	}
	for2(i,r,l,1){
		if(pd(i)){
			ans=i;
			break;
		}
	}
	cout<<qian[ans]+b<<" ";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
//	freopen("ceshi.txt","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for1(i,1,n,1){
			cin>>a[i];
			qian[i]=qian[i-1]+a[i];
			xu[i]=a[i]-qian[i-1];
		}
		for1(i,1,n,1)
			cin>>x[i];
//		if(T==93699){
//			for1(i,1,n,1)
//				cout<<a[i]<<" ";
//			cout<<'\n';
//			for1(i,1,n,1)
//				cout<<x[i]<<" ";
//			for1(i,1,q,1){
//				cin>>b>>y>>tim;
//				cout<<b<<" "<<y<<" "<<tim<<'\n';
//			}
//			break;
//		}
		while(q--){
			for1(i,1,n,1){
				pr[i]=i-1;
				ne[i]=i+1;
			}
//			cout<<"OP";
			int nnow=0,pre=0,op=0,ppr=INF;//muqianzuobiao
			bool fx=true;//Tqian Fhou
			cin>>b>>y>>tim;//gong zuobiao time
//			if(T!=93699)
//				continue;
			if(y<x[1]){
				sol1();
				continue;
			}
			int zb=lower_bound(x+1,x+n+1,y)-x;
			if(zb==n+1){
				cout<<b<<" ";
				continue;
			}
			tim-=(x[zb]-y);
			nnow=x[zb];
			if(tim<0){
				cout<<b<<" ";
				continue;
			}
			if(a[zb]>b)
				fx=false;
			else{
				b+=a[zb];
				ne[pr[op]]=ne[op];
				pr[ne[op]]=pr[op];
			}
			op=zb;
			pre=op;
			while(tim>0){
//				cout<<op<<" ";
				if(fx){
					int lu=x[ne[op]]-x[op];
					if(op==n || lu>tim)
						break;
					if(a[ne[op]]>b)
						fx=false;
					else
						b+=a[ne[op]];
					tim-=lu;
					op=ne[op];
					ne[pr[op]]=ne[op];
					pr[ne[op]]=pr[op];
				}
				else{
					int lu=x[op]-x[pr[op]];
					if(op==1 || lu>tim)
						break;
					if(a[pr[op]]>b)
						fx=true;
					else
						b+=a[pr[op]];
					tim-=lu;
					op=pr[op];
					ne[pr[op]]=ne[op];
					pr[ne[op]]=pr[op];
				}
				if(ppr==op)
					break;
				ppr=pre;
				pre=op;
				if(op==n && fx || op==1 && !fx)
					break;
//				cout<<tim<<" "<<b<<" "<<fx<<'\n';
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}//AT2
/*

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

*/
