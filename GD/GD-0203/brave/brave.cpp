#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=500010;
int c,T,n,q,ls,rs,as,L,R;
LL b,st,t,lb,a[N],d[N],s1[N],s2[N];
struct node{
	int l,r;
	LL s1,s2;
}tr[N*4];
void up(int p){
	tr[p].s1=max(tr[p<<1].s1,tr[p<<1|1].s1);
	tr[p].s2=max(tr[p<<1].s2,tr[p<<1|1].s2);
}
void init(int p,int l,int r){
	tr[p].l=l,tr[p].r=r;
	if(l==r){
		tr[p].s1=a[l]-s1[l]+a[l];
		tr[p].s2=a[l]-s2[l]+a[l];
//		cout<<l<<' '<<tr[p].s1<<'*'<<tr[p].s2<<endl;
		return ;
	}
	int mid=(l+r)>>1;
	init(p<<1,l,mid),init(p<<1|1,mid+1,r);
	up(p);
}
void fnd1(int p,int l,LL s){
//	cout<<p<<' '<<tr[p].l<<'|'<<tr[p].r<<endl;
	if(tr[p].l>=l){
		if(tr[p].s1>s){
			if(tr[p].l==tr[p].r){
				as=tr[p].l;
				return ;
			}
			if(tr[p<<1].s1>s)fnd1(p<<1,l,s);
			else fnd1(p<<1|1,l,s);
		}else{
			return ;
		}
	}else{
		int mid=(tr[p].l+tr[p].r)>>1;
		if(mid>=l){
			fnd1(p<<1,l,s);
			if(as==-1)fnd1(p<<1|1,l,s);
		}else{
			fnd1(p<<1|1,l,s);
		}
	}
}
void fnd2(int p,int r,LL s){
//	cout<<p<<' '<<tr[p].l<<'|'<<tr[p].r<<endl;
	if(tr[p].r<=r){
		if(tr[p].s2>s){
			if(tr[p].l==tr[p].r){
				as=tr[p].l;
				return ;
			}
			if(tr[p<<1|1].s2>s)fnd2(p<<1|1,r,s);
			else fnd2(p<<1,r,s);
		}else{
			return ;
		}
	}else{
		int mid=(tr[p].l+tr[p].r)>>1;
		if(mid<r){
			fnd2(p<<1|1,r,s);
			if(as==-1)fnd2(p<<1,r,s);
		}else{
			fnd2(p<<1,r,s);
		}
	}
}
int main(){
//	system("fc brave.out brave10.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&d[i]);
		}
		for(int i=1;i<=n;i++){
			s1[i]=s1[i-1]+a[i];
		}
		for(int i=n;i>=1;i--){
			s2[i]=s2[i+1]+a[i];
		}
		init(1,1,n);
		while(q--){
			scanf("%lld%lld%lld",&b,&st,&t);
			L=upper_bound(d+1,d+n+1,st)-d-1;
			if(L==n){
				if(q==0)printf("%lld",b);
				else printf("%lld ",b);
				continue;
			}
			R=L+1,t-=d[R]-st;
			while(1){
				lb=b;
				rs=upper_bound(d+1,d+n+1,d[R]+t)-d-1;
				as=-1,fnd1(1,R,b-s1[R-1]);
				if(as==-1||as>rs){
					b+=s1[rs]-s1[R-1];
					break;
				}
				t-=d[as]-d[R],b+=s1[as-1]-s1[R-1],R=as;
				t-=d[R]-d[L];
				if(t<0)break;
				if(L==0)break;
				ls=lower_bound(d+1,d+n+1,d[L]-t)-d;
				as=-1,fnd2(1,L,b-s2[L+1]);
//				cout<<L<<" "<<R<<'*'<<s1[as-1]-s1[R-1]<<' '<<as<<endl;
				if(as==-1||as<ls){
					b+=s1[L]-s1[ls-1];
					break;
				}
				b+=s1[L]-s1[as],t-=d[L]-d[as],L=as;
				if(b==lb)break;
				t-=d[R]-d[L];
				if(t<0)break;
			}
			if(q==0)printf("%lld",b);
			else printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
