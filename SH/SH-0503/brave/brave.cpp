#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,b,y,r,nl,nr,cntl,cntr;
int a[500010],x[500010];
int lsum[500010],rsum[500010];
int sum[500010],k[2][500010],maxk[500010];
struct segment{
	int l,r;
	int maxn;
}t[2][2000010];

int xrfind(int now){
	int l=1,r=n,p=1;
	if(now>x[n])return n+1;
	if(now<x[1])return 1;
	while(l<=r){
		int mid=(l+r)/2;
		if(now>x[mid])l=mid+1;
		else r=mid-1,p=mid;
	}
	return p;
}

int xlfind(int now){
	int l=1,r=n,p=1;
	if(now>x[n])return n;
	if(now<x[1])return 0;
	while(l<=r){
		int mid=(l+r)/2;
		if(now<x[mid])r=mid-1;
		else l=mid+1,p=mid;
	}
	return p;
}

int slfind(int s){
	if(s<maxk[1])return 0;
	int l=1,r=n,p=1;
	while(l<=r){
		int mid=(l+r)/2;
		if(maxk[mid]>s)r=mid-1;
		else l=mid+1,p=mid;
	}
	return p;
}

int srfind(int s){
	int l=1,r=n,p=1;
	while(l<=r){
		int mid=(l+r)/2;
		if(maxk[mid]<s)l=mid+1;
		else r=mid-1,p=mid;
	}
	return p;
}

void f1(){
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i]; 
			k[0][i]=a[i]-sum[i-1];
			maxk[i]=max(maxk[i-1],k[0][i]);
		} 
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			int p=xlfind(y+r);
			int w=slfind(b);
			w=min(w,p);
			if(i==q)printf("%lld",b+sum[w]);
			else printf("%lld ",b+sum[w]);
		}
		printf("\n");
	}
}

void f2(){
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		//	sum[i]=sum[i-1]+a[i];
		} 
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			nr=xrfind(y); nl=nr-1;
			int flag=1,nt=x[nr]-y;
			while(nt<=r){
				if(flag==1){
					while(b>=a[nr] && nt<=r && nr<=n){
						b+=a[nr];
						nt+=x[nr+1]-x[nr];
						nr++;
					}
					if(nr>n)break;
					flag=-1; 
					nt+=x[nr]-x[nl];
					if(nt>r)break;
				}
				else{
					while(b>=a[nl] && nt<=r && nl>0){
						b+=a[nl];
						nt+=x[nl]-x[nl-1];
						nl--;
					}
					if(nl<=0)break;
					flag=1;
					nt+=x[nr]-x[nl];
					if(nt>r)break;
				}
				if(nl<=0 && nr>n)break;
				if(b<a[nr] && b<a[nl])break;
			} 
			if(i==q)printf("%lld",b);
			else printf("%lld ",b);
		}
		printf("\n");
	}
}

void build(int id,int i,int l,int r){
	t[id][i].l=l,t[id][i].r=r;
	if(l==r){
		t[id][i].maxn=k[id][l];
		return;
	}
	int mid=(l+r)/2;
	build(id,i*2,l,mid);
	build(id,i*2+1,mid+1,r);
	t[id][i].maxn=max(t[id][i*2].maxn,t[id][i*2+1].maxn); 
}

int query(int id,int i,int l,int r){
	if(t[id][i].l>r || t[id][i].r<l)return -1e18;
	if(t[id][i].l>=l && t[id][i].r<=r)return t[id][i].maxn;
	return max(query(id,i*2,l,r),query(id,i*2+1,l,r));
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if(c>=15 && c<=17){
		f1();
		return 0;
	}
	if(c<=9){
		f2();
		return 0;
	}
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			lsum[i]=lsum[i-1]+a[i];
		} 
		for(int i=n;i>=1;i--){
			rsum[i]=rsum[i+1]+a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=n;i++){
			k[0][i]=a[i]-lsum[i-1];
		}
		build(0,1,1,n);
		for(int i=n;i>=1;i--){
			k[1][i]=a[i]-rsum[i+1];
		}
		build(1,1,1,n);
		for(int j=1;j<=q;j++){
			scanf("%lld%lld%lld",&b,&y,&r);
			nr=xrfind(y),nl=nr-1;
			if(y>x[nr]){
				if(j!=q)printf("%lld ",b);
				else printf("%lld",b);
				continue;
			}
			int nt=x[nr]-y,flag=1,uu=1;
			while(nt<=r){
				if(nr>n)break;
				if(nl<=0 && uu==0)break;
				uu=0;
				if(b<a[nl] && b<a[nr])break;
				//cout<<nl<<" "<<nr<<" "<<b<<endl;
				if(flag==1){
					int t=b-lsum[nr-1];
					if(t<k[0][nr]){
						flag=-1;
						nt+=x[nr]-x[nl];
						continue;
					}
					int ll=nr,rr=n,fin=nr;
					while(ll<=rr){
						int mid=(ll+rr)/2;
						if(query(0,1,nr,mid)>t)rr=mid-1;
						else ll=mid+1,fin=mid;
					}
					int w=xlfind(x[nr]+r-nt);
					if(fin>w){
						b+=lsum[w]-lsum[nr-1];
						break;
					}
					if(t>=x[fin+1]){
						b+=lsum[n]-lsum[nr-1];
						break;
					}
					nt+=x[fin+1]-x[nr];
					b+=lsum[fin]-lsum[nr-1];
					nr=fin+1;
					flag=-1;
					nt+=x[nr]-x[nl];
				}
				else{
					int t=b-rsum[nl+1];
					if(t<k[1][nl]){
						flag=1;
						nt+=x[nr]-x[nl];
						continue;
					}
					int ll=1,rr=nl,fin=nl;
					while(ll<=rr){
						int mid=(ll+rr)/2;
						if(query(1,1,mid,nl)>t)ll=mid+1;
						else rr=mid-1,fin=mid;
					}
					int w=xrfind(x[nl]-r+nt);
					if(fin<w){
						b+=rsum[w]-rsum[nl-1];
						break;
					}
					if(t>=query(1,1,1,nl)){
						b+=rsum[1]-rsum[nl+1];
						break;
					}
					nt+=x[nl]-x[fin-1];
					b+=rsum[fin]-rsum[nl-1];
					nl=fin-1;
					flag=-1;
					nt+=x[nr]-x[nl];
				}
				if(b<a[nl] && b<a[nr])break;
			}
			if(j!=q)printf("%lld ",b);
			else printf("%lld",b);
		}
		printf("\n");
	}
}
