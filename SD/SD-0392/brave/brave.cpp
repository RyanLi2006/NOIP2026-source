#include<bits/stdc++.h>
using namespace std;
#define pii pair<long long,long long>
#define fi first
#define se second
const long long N=5e5+10;//注意修改
long long c,T;
struct node{
	long long x,l;//坐标，攻击力
}a[N];
long long d[N],p[N];//前缀和，后缀和 
long long f[N];
long long n,q;
struct tree{
	long long l,r,mx=-0x3f3f3f3f3f3f;
}tr[N<<2];
void pushup(long long rt){
	tr[rt].mx=max(tr[rt<<1].mx,tr[rt<<1|1].mx);
}
void build(long long rt,long long l,long long r){
	tr[rt].mx=-0x3f3f3f3f3f3f;
	tr[rt].l=l,tr[rt].r=r;
	if(l==r){
		tr[rt].mx=a[l].l;
		return ;
	}
	long long mid=(l+r)>>1;
	build(rt<<1,l,mid);
	build(rt<<1|1,mid+1,r);
	pushup(rt);
}
long long query(long long rt,long long l,long long r){
	if(tr[rt].l>=l&&tr[rt].r<=r){
		return tr[rt].mx;
	}
	long long mid=(tr[rt].l+tr[rt].r)>>1;
	long long maxx=-0x3f3f3f3f3f3f;
	if(l<=mid) maxx=max(maxx,query(rt<<1,l,r));
	if(r>mid) maxx=max(maxx,query(rt<<1|1,l,r));
	pushup(rt);
	return maxx;
}

void init(){
	for(long long i=1;i<=n;i++){
		f[i]=f[i-1]+a[i].l;
		a[i].l=a[i].l-f[i-1];
	}
	build(1,1,n);
	d[1]=0;//距离 
	for(long long i=2;i<=n;i++) d[i]=a[i].x-a[1].x;
	p[n]=0;
	for(long long i=n-1;i>=1;i--) p[i]=a[n].x-a[i].x;
}

void sol(long long b,long long y,long long r){//攻击力，坐标，时长 
	long long dis=y-a[1].x;//初始到1的距离，计算距离时加上dis
	//cout<<"dis="<<dis<<endl;
	long long ll=lower_bound(d+1,d+1+n,dis)-d;
	if(ll>n){
		cout<<b<<' ';
		return ;
	}
	long long rr=upper_bound(d+ll,d+1+n,d[ll]+r-(d[ll]-dis))-d-1;
	//cout<<ll<<' '<<rr<<endl;
	r-=d[ll]-dis;
	if(query(1,ll,rr)+f[ll-1]<=b){
		cout<<b+f[rr]-f[ll-1]<<" ";
	}else{
		long long s=ll,t=rr,ans=0;//被打败的坐标 
		while(s<=t){
			long long mid=(s+t+1)/2;
			if(query(1,s,mid)+f[ll-1]>b){
				t=mid-1;
				ans=mid;
			}else{
				s=mid+1;
			}
		}
//		cout<<ans<<' '<<b<<endl;
//		cout<<ll<<' '<<rr<<endl;
		r-=(a[ans].x-a[ll].x);
	//	cout<<f[ans]<<' '<<f[ll]<<endl;
		b+=(f[ans-1]-f[ll-1]);
	//	cout<<b<<endl;
		for(long long i=ll-1;i>=1;i--){
			r-=(a[i+1].x-a[i].x);
			if(r<0) break;
			if(b<(f[i]-f[i-1])) break;
			b+=(f[i]-f[i-1]);
		}cout<<b<<' ';
	}
	
	return ;
	
}
void solve(){
	memset(d,0,sizeof d);
	memset(f,0,sizeof f);
	cin>>n>>q;
	for(long long i=1;i<=n;i++) cin>>a[i].l;
	for(long long i=1;i<=n;i++) cin>>a[i].x;
	init();
	while(q--){
		long long b,y,r;
		cin>>b>>y>>r;
		sol(b,y,r);
		//cout<<4<<endl;
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 5
3 7 9 2 5
0 3 7 9 15
9 4 3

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


