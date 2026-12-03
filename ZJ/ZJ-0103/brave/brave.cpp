#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define pb push_back
const int N=5e5+5;
const int LOG=20;
const ll inf=1e16;
ll a[N],x[N],sa[N];
ll st_r[LOG][N],st_l[LOG][N];

bool vis[N];
int c,_,n,Q;
int bt(int x){ return 1<<x; }
ll Q_st_r(int l,int r){
	int k=__lg(r-l+1);
	return max(st_r[k][l],st_r[k][r-bt(k)+1]);
}
ll Q_st_l(int l,int r){
	int k=__lg(r-l+1);
	return max(st_l[k][l],st_l[k][r-bt(k)+1]);
}
int id_r(ll t){ return upper_bound(x+1,x+n+1,t)-x; }
int id_l(ll t){ return lower_bound(x+1,x+n+1,t)-x-1; }
int id_rx(ll b,int id){
	int l=id,r=n,res=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(Q_st_r(id,mid)>b) r=mid-1,res=mid;
		else l=mid+1;
	}
	return res;
}
int id_lx(ll b,int id){
	int l=1,r=id,res=-1;
	while(l<=r){
		int mid=l+r>>1;
		if(Q_st_l(mid,id)>b) l=mid+1,res=mid;
		else r=mid-1;
	}
	return res;
}
ll cal(ll b,ll y,ll r){
	bool f=1;
	int mi=n+1,mx=-1;
	bool fi=1;
	while(r){
		if(f){
			int id=id_r(y);
			int top=id_rx(b-sa[id-1],max(id,mx+1));
			if(!fi&&top==mx+1){
				if(mx>=mi) return sa[mx]-sa[mi-1]+b;
				else return b;
			}
			
			int u=id,v=top,res=-1;
			while(u<=v){
				int mid=u+v>>1;
				if(r-(x[mid]-y)>=0) res=mid,u=mid+1;
				else v=mid-1;
			}
			if(res==-1){
				if(mx>=mi) return sa[mx]-sa[mi-1]+b;
				else return b;
			}
			if(res<top){
				mi=min(mi,id),mx=max(mx,res);
				if(mx>=mi) return sa[mx]-sa[mi-1]+b;
				else return b;
			}
			else{
				r-=x[top]-y,y=x[top];
				mi=min(mi,id),mx=max(mx,top-1);
			}
			f^=1;
		}
		else{
			int id=id_l(y);
			int top=id_lx(b+sa[id],min(mi-1,id));
			if(!fi&&top==mi-1){
				if(mx>=mi) return sa[mx]-sa[mi-1]+b;
				else return b;
			}
			int u=top,v=id,res=n+1;
			while(u<=v){
				int mid=u+v>>1;
				if(r-(y-x[mid])>=0) res=mid,v=mid-1;
				else u=mid+1;
			}
			if(res==n+1){
				if(mx>=mi) return sa[mx]-sa[mi-1]+b;
				else return b;
			}
			if(res>top){
				mi=min(mi,res),mx=max(mx,id);
				if(mx>=mi) return sa[mx]-sa[mi-1]+b;
				else return b;
			}
			else{
				r-=y-x[top],y=x[top];
				mi=min(mi,top+1),mx=max(mx,id);
			}
			f^=1;
		}
		fi=0;
	}
	if(mx>=mi) return sa[mx]-sa[mi-1]+b;
	return b;
}
void solve(){
	cin>>n>>Q;
	
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	
	for(int i=n+1;i>=2;i--) a[i]=a[i-1];
	for(int i=n+1;i>=2;i--) x[i]=x[i-1];
	a[1]=a[n+2]=inf,x[1]=-inf,x[n+2]=inf;
	n+=2;
	
	for(int i=1;i<=n;i++) sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++) st_r[0][i]=a[i]-sa[i-1];
	
	int k=__lg(n)+1;
	k=min(k,LOG-1);
	
	for(int i=1;i<=k;i++)
		for(int j=1;j+bt(i)-1<=n;++j)
			st_r[i][j]=max(st_r[i-1][j],st_r[i-1][j+bt(i-1)]);
	
	for(int i=1;i<=n;i++) st_l[0][i]=a[i]+sa[i];
	for(int i=1;i<=k;i++)
		for(int j=1;j+bt(i)-1<=n;++j)
			st_l[i][j]=max(st_l[i-1][j],st_l[i-1][j+bt(i-1)]);
	
	ll b,y,r;
	while(Q--){
		cin>>b>>y>>r;
		cout<<cal(b,y,r)<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
    cin>>c>>_;
	while(_--) solve();
	return 0;
}