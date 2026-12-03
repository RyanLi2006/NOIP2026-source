#include<bits/stdc++.h>
#define L (p<<1)
#define R (p<<1|1)
#define MID ((tr[p].l+tr[p].r)>>1)
using namespace std;
const int N=500005;
int c,t,n,q,a[N],x[N];long long qzh[N],qzhx[N];
struct node{
	int l,r,lmn,rmn,sum;
}tr[4*N];
inline void merge(int p){
	tr[p].sum=tr[L].sum+tr[R].sum;
	tr[p].lmn=max(tr[L].lmn,tr[R].lmn-tr[L].sum);
	tr[p].rmn=max(tr[R].rmn,tr[L].rmn-tr[R].sum);
}void build(int p,int l,int r){
	tr[p].l=l,tr[p].r=r;
	if(l==r){
		tr[p].sum=tr[p].lmn=tr[p].rmn=a[l];
		return;
	}int mid=MID;
	build(L,l,mid);
	build(R,mid+1,r);
	merge(p);
}int queryl(int p,int x,int y){
	if(tr[p].r==x&&tr[p].lmn<=y)return tr[p].l;
	else if(tr[p].l==tr[p].r)return tr[p].r+1;
	if(x<=MID)return queryl(L,x,y);
	int qr=queryl(R,x,y);
	if(qr>tr[R].l)return qr;
	return queryl(L,tr[L].r,y+qzh[x]-qzh[tr[L].r]);
}int queryr(int p,int x,int y){
	if(tr[p].l==x&&tr[p].rmn<=y)return tr[p].r;
	else if(tr[p].l==tr[p].r)return tr[p].l-1;
	if(x>MID)return queryr(R,x,y);
	int qr=queryr(L,x,y);
	if(qr<tr[L].r)return qr;
	return queryr(R,tr[R].l,y+qzh[tr[L].r]-qzh[x-1]);
}int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		qzhx[0]=INT_MIN;
		for(int i=1;i<=n;++i)scanf("%d",&a[i]),qzh[i]=qzh[i-1]+a[i];
		for(int i=1;i<=n;++i)scanf("%d",&x[i]),qzhx[i]=qzhx[i-1]+x[i];
		x[0]=INT_MIN;
		x[n+1]=INT_MAX;
		qzhx[n+1]=qzhx[n]+INT_MAX;
		build(1,1,n);
		while(q--){
			long long b,_y,tm;scanf("%lld%lld%lld",&b,&_y,&tm);
			int	y=upper_bound(x,x+n+1,int(_y))-x;
			int l=y-1,r=y,fc=1;long long t=x[y]-_y;
			//cout<<"y:"<<y<<" t:"<<t<<endl;
			if(t>=tm){printf("%lld ",b);}
			else do{
				if(fc==1){
					if(r>n){printf("%lld ",b);break;}
					int p=queryr(1,r,b);
					//cout<<"p:"<<p<<" t:"<<t<<endl;
					if(p==r-1&&r!=l+1){printf("%lld ",b);break;}
					b+=qzh[p]-qzh[r-1];
					t+=qzhx[p+1]-qzhx[l];
					if(t>=tm){
						int _l=l+1,_r=p,mid;
						while(_l<_r){
							int mid=(_l+_r+1)>>1;
							//cout<<"_l:"<< _l<<" _r:"<<_r<<" t:"<<t-qzhx[p+1]+qzhx[mid]<<endl;
							if(t-qzhx[p+1]+qzhx[mid-1]<=tm)_l=mid;
							else _r=mid-1;
						}printf("%lld ",b-qzh[p]+qzh[_l]);break;
					}else if(p==n){printf("%lld ",b);break;}
					r=p+1;fc=0;
				}else{
					if(l<1){printf("%lld ",b);break;}
					int p=queryl(1,l,b);
					//cout<<"p:"<<p<<" l:"<<l<<endl;
					if(p==l+1){printf("%lld ",b);break;}
					b+=qzh[l]-qzh[p-1];
					t+=qzhx[r-1]-(p==1?qzhx[0]:qzhx[p-2]);
					if(t>=tm){
						int _l=p,_r=r-1,mid;
						while(_l<_r){
							int mid=(_l+_r)>>1;
							//cout<<"_l:"<< _l<<" _r:"<<_r<<" t:"<<t-qzhx[p+1]+qzhx[mid-1]<<endl;
							if(t-qzhx[mid]+(p==1?qzhx[0]:qzhx[p-2])<=tm)_r=mid;
							else _l=mid+1;
						}printf("%lld ",b-qzh[_l-1]+qzh[p-1]);break;
					}else if(p==1){printf("%lld ",b);break;}
					l=p-1;fc=1;
				}
			}while(1);
		}printf("\n");
	}
}