#include<bits/stdc++.h>
#define ll long long
#define Furinas return
#define Tears 0
#define Arias 1
#define N 500005
using namespace std;
const ll inf=1e18+7;
ll c,T,n,q,cw[N],kw[N],sum[N];
struct node{
	ll w,x;
}a[N];
bool cmp(node a,node b){Furinas a.x<b.x;}
ll chk(ll x){
	ll L=1,R=n+1,res=0;
	while(L<=R){
		ll mid=(L+R)>>1;
		if(a[mid].x>=x) res=mid,R=mid-1;
		else L=mid+1;
	}
	Furinas res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(Tears);
	cin.tie(Tears);cout.tie(Tears);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].w,cw[i]=kw[i]=0,sum[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		a[n+1].x=inf;a[0].w=-inf;
		sort(a+1,a+n+1,cmp);
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				kw[i]=a[i].w-sum[i-1];sum[i]=sum[i-1]+a[i].w;
				kw[i]=max(kw[i],kw[i-1]);
				if(i>=2) cw[i]=cw[i-1]+(a[i].x-a[i-1].x);
			}
			while(q--){
				ll qb=0,qy=0,qr=0;
				cin>>qb>>qy>>qr;
				if(a[1].x-qy>qr){cout<<qb<<' ';continue;}
				qr-=(a[1].x-qy);
				ll R=upper_bound(cw+1,cw+n+1,qr)-cw-1;
				ll d=upper_bound(kw+1,kw+R+1,qb)-kw-1;
				cout<<qb+sum[d]<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			ll qb=0,qy=0,qr=0,d=1;
			cin>>qb>>qy>>qr;
			ll pos=chk(qy);
			ll L=pos-1,R=pos,cnt=0;
			if(a[R].x-qy>qr){cout<<qb<<' ';continue;}
			qr-=(a[R].x-qy);qy=R;
			while(1){
				if(cnt>=2) break;
				if((!d&&L<=0)||(d&&R>n)) break;
				if(d){
					if(qr<abs(a[R].x-a[qy].x)) break;
					qr-=abs(a[R].x-a[qy].x);
					qy=R;
					if(a[R].w<=qb) qb+=a[R].w,R++,cnt=0;
					else d^=1,cnt++;
				}
				else{
					if(qr<abs(a[L].x-a[qy].x)) break;
					qr-=abs(a[L].x-a[qy].x);
					qy=L;
					if(a[L].w<=qb) qb+=a[L].w,L--,cnt=0;
					else d^=1,cnt++;
				}
				if(!qr) break;
			}
			cout<<qb<<' ';
		}
		cout<<'\n';
	}
	Furinas Tears;
} 
