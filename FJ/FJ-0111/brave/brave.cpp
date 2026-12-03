#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define ll long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1) 
const int N=5e5+10;
int c,T,n,q;
ll a[N],x[N],sum[N],val[N][2];
unordered_map<ll,int> ma;
ll KKK(ll x,ll y){
	return x*1e9+y;
}
struct Node{
	int L,R,mx[2];
}t[N<<2];
int cmax(int i,int j,int opt){
	if(val[i][opt]==val[j][opt]){
		return (i<j)^opt;
	}
	return (val[i][opt]<val[j][opt])?j:i;
}
void push_up(int p){
	t[p].mx[0]=cmax(t[ls(p)].mx[0],t[rs(p)].mx[0],0);
	t[p].mx[1]=cmax(t[ls(p)].mx[1],t[rs(p)].mx[1],1);
} 
void build(int p,int L,int R){
	t[p].L=L;
	t[p].R=R;
	if(L==R){
		t[p].mx[0]=t[p].mx[1]=L;
		return ;
	}
	int mid=(L+R)>>1;
	build(ls(p),L,mid);
	build(rs(p),mid+1,R);
	push_up(p);
}
int query(int p,int L,int R,ll b,int opt){
	if(L<1||R>n+1||L>R) return -1;
	if(L==t[p].L&&t[p].R==R){
		if(L==R){ 
			if(val[L][opt]>b) return L;
			if(opt){
				return L==1?1:-1;
			}
			else{
				return R==n+1?n+1:-1;
			}
		}
		int mid=(L+R)>>1;
		int ans=0;
		if(opt){
			if(val[ t[rs(p)].mx[opt] ][opt]>b) ans=query(rs(p),mid+1,R,b,opt);
			else ans=query(ls(p),L,mid,b,opt);
		}
		else {
			if(val[ t[ls(p)].mx[opt] ][opt]>b) ans=query(ls(p),L,mid,b,opt);
			else ans=query(rs(p),mid+1,R,b,opt);
		}
		return ans;
	}
	int mid=t[ls(p)].R;
	if(L>mid) return query(rs(p),L,R,b,opt);
	else if(R<=mid) return query(ls(p),L,R,b,opt);
	else{
		int res1=query(ls(p),L,mid,b,opt),res2=query(rs(p),mid+1,R,b,opt);
		if(opt){
			if(res2!=-1) return res2;
			return res1;
		}
		else{
			if(res1!=-1) return res1;
			return res2;
		}
	}
}
void init(int n){
	for(int i=0;i<=n+1;i++) a[i]=sum[i]=0;
}
int main(){
	FILE("brave");
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		init(n);
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		a[n+1]=1e18;
		sum[n+1]=sum[n]+a[n+1]; 
		for(int i=1;i<=n+1;i++){
			val[i][0]=a[i]-sum[i-1];
			val[i][1]=a[i-1]+sum[i];
		}
		build(1,1,n+1);
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=1e18;
		while(q--){
			ll b,y,tm;
			ma.clear();
			cin>>b>>y>>tm;
			int l=lower_bound(x+1,x+1+n,y)-x,r=l;
			int opt=1;
			while(((l!=1)||(r!=n))&&(tm>0)){
				opt^=1;
				if(opt){
					int k=query(1,1,l-1,b+sum[r-1],opt);
					if(k==-1) break;
					if(b+sum[r-1]-sum[l-1]<a[l-1]) k=l;
					if(y-x[k]>tm){
						l=lower_bound(x+1,x+1+n,y-tm)-x;
						tm=0;
					}
					else{
						l=k;
						tm-=abs(x[k-1]-y)+abs(x[k-1]-x[k]);
					}
					y=x[l];
					if(l==1) break; 
				}
				else{
					int k=query(1,r,n+1,b-sum[l-1],opt);
					if(k==-1) break;
					if(x[k]-y>tm){
						r=upper_bound(x+1,x+1+n,y+tm)-x;
						if(r>n+1) r=n+1;
						tm=0;
					}
					else{
						r=k;
						tm-=abs(x[k]-y)+abs(x[k]-x[k-1]);
					}
					y=x[r-1];
					if(r==n+1) break;
				}
				if(ma[KKK(l,r)]) break;
				ma[KKK(l,r)]=1;
			}
			cout<<b+sum[r-1]-sum[l-1]<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
