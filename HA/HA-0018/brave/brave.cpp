/*sto_stO__永远铭记—————丁浩文—————史诗级大帅哥__Orz_orz*/ 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define dd double
#define pii pair<int,int>
#define pll pair<ll,ll>
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=1e6+9999;
const ll INF=2e18+888888;
int C,t;
ll n,q;
ll a[N],x[N],b[N],y[N],len[N];
//io
void input(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=q;i++)b[i]=read(),y[i]=read(),len[i]=read();
}
//solve
void er_pos(int now,int &l,int &r){
	if(now<x[1]){
		l=0,r=1;
		return;
	}
	
	if(now>x[n]){
		l=n,r=0;
		return;
	}
	int nl=1,nr=n;
	while(nl<nr){
		int mid=(nl+nr+1)>>1;
		if(x[mid]>now)nr=mid-1;
		else nl=mid;
	}
	l=nl;
	nl=1,nr=n;
	while(nl<nr){
		int mid=(nl+nr)>>1;
		if(x[mid]<now)nl=mid+1;
		else nr=mid;
	}
	r=nr;
}
ll sum[N];
void solve(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	a[0]=a[n+1]=INF;
	for(int i=1;i<=q;i++){
		int l,r;
		er_pos(y[i],l,r);
//		cout<<l<<' '<<r<<endl;
		if(r==0){
			cout<<b[i];
			if(i!=q)cout<<' ';
		}
		else{
			bool bo=1;
			
			while(len[i]){
//				cout<<bo<<' '<<b[i]<<' '<<a[r]<<endl;
				if(C>=10&&C<=12){
					if(b[i]>=30){
						if(bo){
							if(len[i]<x[r]-y[i])break;
							int nl=r,nr=n;
							while(nl<nr){
								int mid=(nl+nr+1)>>1;
								if(len[i]>=x[mid]-y[i]){
									nl=mid;
								}else nr=mid-1;
							}
							b[i]+=sum[nr]-sum[r-1];
							break;
						}else{
							if(len[i]<y[i]-x[l])break;
							int nl=1,nr=l;
							while(nl<nr){
								int mid=(nl+nr)>>1;
								if(len[i]>=y[i]-x[mid]){
									nr=mid;
								}else nl=mid+1;
							}
							b[i]+=sum[l]-sum[nl-1];
							break;
						}
					}
				}
				if(b[i]<a[l]&&b[i]<a[r])break;
				if(bo){
					if(r>n||len[i]<abs(x[r]-y[i]))break;
					if(b[i]>=a[r]){
						b[i]+=a[r];
						len[i]-=abs(x[r]-y[i]);
						y[i]=x[r];
						r++;
					}else{
						len[i]-=abs(x[r]-y[i]);
						y[i]=x[r];
						bo=0;
					}
				}else{
					if(l<1||len[i]<abs(x[l]-y[i]))break;
					if(b[i]>=a[l]){
						b[i]+=a[l];
						len[i]-=abs(x[l]-y[i]);
						y[i]=x[l];
						l--;
					}else{
						len[i]-=abs(x[l]-y[i]);
						y[i]=x[l];
						bo=1;
					}
				}
			}
//			cout<<endl;
//			printf("%ld",b[i]);
			cout<<b[i];
			if(i!=q)putchar(' ');
		}
	}
	putchar('\n');
}
//solve_c
struct NODE{
	ll b,y,len;
	ll ans;
	int id;
}p[N];
bool cmp_b(NODE a,NODE b){
	return a.b<b.b;
}
bool cmp_id(NODE a,NODE b){
	return a.id<b.id;
}
void solve_c(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=q;i++){
		p[i].b=b[i],p[i].y=y[i],p[i].len=len[i];
		p[i].id=i;
	}
	sort(p+1,p+q+1,cmp_b);
	int now=1;
	x[n+1]=INF;
	for(int i=1;i<=n+1;i++){
		if(now>q)break;
		while(now<=q){
			if(p[now].len<abs(x[i]-p[now].y)){
				if(p[now].len<abs(x[1]-p[now].y)){
					p[now].ans=p[now].b;
				}else{
					int l=1,r=n+1;
					while(l<r){
						int mid=(l+r+1)>>1;
						if(p[now].len<abs(x[mid]-p[now].y))r=mid-1;
						else l=mid;
					}
					p[now].ans=p[now].b+sum[l];
				}
				now++;
			}else{
				if(p[now].b<a[i]-sum[i-1]){
					p[now].ans=p[now].b+sum[i-1];
					now++;
				}else break;
			}
		}
	}
//	if(now<=q)cout<<"dhw";
	sort(p+1,p+q+1,cmp_id);
	for(int i=1;i<=q;i++){
//		printf("%ld",p[i].ans);
		cout<<p[i].ans;
		if(i!=q)putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);


	C=read(),t=read();
	while(t--){
		input();
		if(C>=15&&C<=17)solve_c();
		else solve();
	}
	return 0;
}
/*
0 1

62 -900000001 1
*/
