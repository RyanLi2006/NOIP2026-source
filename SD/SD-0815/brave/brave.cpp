#include<bits/stdc++.h>
#define ll long long
using namespace std;
/*====================*/
const int N = 5e5+10;
const int MOD = 1e9+7;
const ll INF = 0x3F3F3F3F3F3F3F3F;
/*====================*/
int n,q;
ll a[N],x[N],s[2][N];
/*====================*/
ll tree[2][4*N];
void Build(int u,int l,int r){
	if(l==r){
		tree[0][u]=a[l]-s[0][l-1];
		tree[1][u]=a[l]-s[1][l+1];
		return;
	}
	int mid=l+r>>1;
	Build(u<<1,l,mid);
	Build(u<<1|1,mid+1,r);
	tree[0][u]=max(tree[0][u<<1],tree[0][u<<1|1]);
	tree[1][u]=max(tree[1][u<<1|1],tree[1][u<<1]);
}
ll Query(int u,int l,int r,int el,int er,int f){
	if(el<=l&&er>=r)return tree[f][u];
	int mid=l+r>>1;
	ll res;res=-INF;
	if(el<=mid)res=max(res,Query(u<<1,l,mid,el,er,f));
	if(er>mid)res=max(res,Query(u<<1|1,mid+1,r,el,er,f));
	return res;
}
/*====================*/
int Locate(ll y){
	int l=1,r=n,res=0;
	if(y>x[n])return n+1;
	while(l<=r){
		int mid=l+r>>1;
		if(y<x[mid]){
			res=mid;
			r=mid-1;
		}
		else l=mid+1;
	} return res;
}
//right first
int To(int z,int f,ll b){
	if(f==0){
		int l=z,r=n;
		int res=-1;
		while(l<=r){
			int mid=l+r>>1;
			ll h=Query(1,1,n,z,mid,f);
			if(h+s[f][z-1]<=b){
				res=l;
				l=mid+1;
			}else{
				r=mid-1;
			}
		}
		return res;
	}else{
		int l=1,r=z-1;
		int res=-1;
		while(l<=r){
			int mid=l+r>>1;
			ll h=Query(1,1,n,mid,z-1,f);
			//cout<<"h:"<<h<<"l:"<<l<<'\n';
			if(h+s[f][z]<=b){
				res=l;
				r=mid-1;
			}else{
				l=mid+1;
			}
		}return res;
	}
}
ll dis(ll x,ll y){
	return x-y<0?y-x:x-y;
}
ll Move(ll b,ll y,ll r,int f,int flag){
//	cout<<b<<"\n";
	int loc=Locate(y);
	if(loc!=0&&y==x[loc-1])loc--;
	int _to=To(loc,f,b);
	//cout<<"loc:"<<loc<<" _to:"<<_to<<" flag:"<<flag<<'\n';
	ll dist;
	if(_to==-1){
		if(f==0&&loc==n+1||f==1&&loc==1||flag)return b;
		else{
			return Move(b,x[loc+(f?-1:0)],r-dis(x[loc+(f?-1:1)],y),f^1,1);
		}
	}else dist=dis(x[_to+(loc==0||loc==n+1?0:(f?-1:1))],y);
//	cout<<"dist:"<<dist<<'\n';
	_to+=(f?-1:1);
	if(dist>=r){
		ll h=y+(f?-r:r);
		int rloc=Locate(h);
		//cout<<rloc<<'\n';
		//cout<<"BILIBILI\n";
		return b+s[f][rloc-(f?0:1)]-s[f][(f?loc:loc-1)];
	}else{
		if(_to==0)return b+s[1][1]-s[1][loc];
		if(_to==n+1)return b+s[0][n]-s[0][loc-1];
		int rloc=Locate(y+(f?-dist:dist));
		//cout<<y-dist<<'\n';
		//cout<<"ganbei\n";
		b=b+s[f][rloc-(f?0:1)]-s[f][(f?loc:loc-1)];
		//cout<<"rloc:"<<rloc<<'\n';
		r-=dist;
		y=y+(f?-dist:dist);
		return Move(b,y,r,f^1,0);
	}
}
/*====================*/
void Init(){
	memset(a,0ll,sizeof a);
	memset(x,0ll,sizeof x);
	memset(tree,0ll,sizeof tree);
}
/*====================*/
void Solve(void){
	Init();
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
//	x[6]=INF,x[0]=INF;
	for(int i=1;i<=n;i++)s[0][i]=s[0][i-1]+a[i];
	for(int i=n;i>=1;i--)s[1][i]=s[1][i+1]+a[i];
	Build(1,1,n);
	while(q--){
		ll b,y,r;cin>>b>>y>>r;
		cout<<Move(b,y,r,0,0)<<' ';
		//cout<<"\n==========\n"; 
	}cout<<'\n';
	
}
/*====================*/
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T=1;cin>>c>>T;
	while(T--)Solve();
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
