#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,m,a[N],b[N],sum[N];
struct TREE{
	int mn,mx;
}tre[N<<2];
void solve1(int x,int y,int rm){
	int l,r=lower_bound(b+1,b+n+1,y)-b;
	bool fx=0;
	int tm=b[r]-y;
	int now=x;
	int nx=l=r;
	if(a[r]>now){
		l=--r;
		nx=l;
		fx=1;
		tm+=b[l+1]-b[l];
	}
	if(l<1||a[l]>now||tm>rm){
		cout<<x<<" ";
		return ;
	}
	now+=a[l];
	while(1){
		bool flag=0;
		if(fx==0){
			while(r<n && a[r+1]<=now && tm+b[r+1]-b[nx]<=rm)tm+=b[++r]-b[nx],now+=a[r],nx=r,flag=1;
			if(r==n||tm+b[r+1]-b[nx]>rm){
				cout<<now<<" ";
				return ;
			}
			fx=1;
		}
		else{
			while(l>1 && a[l-1]<=now && tm+b[nx]-b[l-1]<=rm)tm+=b[nx]-b[--l],now+=a[l],nx=l,flag=1;
			if(l==1||tm+b[nx]-b[l-1]>rm){
				cout<<now<<" ";
				return ;
			}
			fx=0;
		}
		if(!flag)break;
	}cout<<now<<" ";
}
void pushup(int num){
	tre[num].mx=max(tre[num<<1].mx,tre[num<<1|1].mx);
	tre[num].mn=min(tre[num<<1].mn,tre[num<<1|1].mn);
}
void build(int num,int l,int r){
	if(l==r){
		tre[num].mx=tre[num].mn=a[l]-sum[l-1];
		return ;
	}
	int mid=l+r>>1;
	build(num<<1,l,mid);
	build(num<<1|1,mid+1,r);
	pushup(num);
}
//void modify(int num,int l,int r,int L,int R,int x){
//	if(L<=l && r<=R){
//		
//	}
//}
int query(int num,int l,int r,int L,int R,int x){
	int mid=l+r>>1;
	int res=0;
	if(L<=l && r<=R){
		if(tre[num].mx<=x)return r;
		if(tre[num].mn>x)return 0;
		if(tre[num<<1].mx<=x)res=max(mid,query(num<<1|1,mid+1,r,L,R,x));
		else res=max(res,query(num<<1,l,mid,L,R,x));
		return res;
	}
	if(L<=mid)res=max(res,query(num<<1,l,mid,L,R,x));
	if(mid<R)res=max(res,query(num<<1|1,mid+1,r,L,R,x));
	return res;
}
void solve2(int x,int y,int rm){
	int l=1,r=1;
	bool fx=0;
	int tm=0;
	int now=x;
	int nx=l=r;
	if(a[l]>now||b[r]-y>rm){
		cout<<x<<" ";
		return ;
	}
	now+=a[l];
	build(1,1,n);
	int mx=upper_bound(b+1,b+n+1,rm+y)-b-1;
	cout<<sum[min(query(1,1,n,1,n,x),mx)]+x<<" ";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(m--){
			int x,y,r;
			cin>>x>>y>>r;
			if(y<b[1] && c>9)solve2(x,y,r);
			else solve1(x,y,r);
		}cout<<'\n';
	}
	return 0;
}
