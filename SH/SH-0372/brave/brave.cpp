#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
const int N=5e5+10;
int n,q;
ll a[N],x[N];
ll sumA[N];
struct Segment_Tree{
	struct Node{
		int l,r;
		ll minx,maxx;
	}tr[N<<2];
	inline void build(int x,int l,int r){
		if(l==r){
			tr[x]={l,l,sumA[l]-2*a[l],a[l]+sumA[l]};
			return;
		}
		int ls=x<<1,rs=x<<1|1,mid=(l+r)>>1;
		build(ls,l,mid),build(rs,mid+1,r);
		tr[x]={l,r,min(tr[ls].minx,tr[rs].minx),max(tr[ls].maxx,tr[rs].maxx)};
	}
	inline int findl(int x,int pos,ll k){
		if(tr[x].l>pos||tr[x].maxx<=k)
			return 0;
		if(tr[x].l==tr[x].r)
			return tr[x].l;
		int ls=x<<1,rs=x<<1|1,res=findl(rs,pos,k);
		return res?res:findl(ls,pos,k);
	}
	inline int findr(int x,int pos,ll k){
		if(tr[x].r<pos||tr[x].minx>=k)
			return n+1;
		if(tr[x].l==tr[x].r)
			return tr[x].l;
		int ls=x<<1,rs=x<<1|1,res=findr(ls,pos,k);
		return res==n+1?findr(rs,pos,k):res;
	}
}t;
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i],sumA[i]=sumA[i-1]+a[i];
	x[0]=-1e18,x[n+1]=1e18;
	for(int i=1;i<=n;i++)
		cin>>x[i];
	sumA[n+1]=sumA[n];
	t.build(1,1,n);
	for(int i=1;i<=q;i++){
		ll b,y,T;
		cin>>b>>y>>T;
		int id=lower_bound(x+1,x+1+n,y)-x;
		T-=x[id]-y;
		int L=id-1,R=id,lst_L=id-1,lst_R=id;
		while(T>=0){
			int pos=t.findr(1,R,sumA[R-1]-b),id=upper_bound(x+1,x+1+n,x[R]+T)-x-1;
			if(pos<=id){
				T-=x[pos]-x[R],b+=sumA[pos-1]-sumA[R-1];
				R=pos;
			}
			else{
				b+=sumA[id]-sumA[R-1];
				break;
			}
			T-=x[R]-x[L];
			if(T<0)
				break;
			pos=t.findl(1,L,b+sumA[L]),id=lower_bound(x+1,x+1+n,x[L]-T)-x;
			if(pos>=id){
				T-=x[L]-x[pos],b+=sumA[L]-sumA[pos];
				L=pos;
			}
			else{
				b+=sumA[L]-sumA[id-1];
				break;
			}
			T-=x[R]-x[L];
			if(lst_L==L&&lst_R==R)
				break;
			lst_L=L,lst_R=R;
		}
		cout<<b<<" ";
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}