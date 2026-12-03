#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+10;
int t,n,q,c;
struct we{
	int x,w;
}a[N];
int s[N];
struct we2{
	struct we{
		int l,r,maxx,tag=0;
	}a[4*N];
	int k[N];
	int build(int x,int l,int r){
		a[x].l=l,a[x].r=r;
		if(l==r){
			a[x].maxx=k[l];
			return 0;	
		}
		int mid=(l+r)>>1;
		build(x<<1,l,mid);
		build(x<<1|1,mid+1,r);
		a[x].maxx=max(a[x<<1].maxx,a[x<<1|1].maxx);
		return 0;
	}
	int askl(int x,int l,int r,int w){
		if(a[x].l==a[x].r){
			if(a[x].maxx>w)return a[x].l;
			return 0;
		}
		int mid=(a[x].l+a[x].r)>>1;
		if(l<=mid&&a[x<<1].maxx>w){	
			int opt=askl(x<<1,l,r,w);
			if(opt>=l)return opt;
		}
		return askl(x<<1|1,l,r,w);
	}	
	int askr(int x,int l,int r,int w){
		if(a[x].l==a[x].r){
			if(a[x].maxx>w)return a[x].l;
			return n+2;	
		}
		int mid=(a[x].l+a[x].r)>>1;
		if(r>mid&&a[x<<1|1].maxx>w){
			int opt=askr(x<<1|1,l,r,w);
			if(opt<=r)return opt; 
		}
		return askr(x<<1,l,r,w);
	}
}pl,pr;
int find(int x){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid].x>x)r=mid-1;
		else l=mid+1;
	}
	return r;
}
int inv1(){
	pl.a[0].maxx=pr.a[0].maxx=-1e17;
	a[1].w=0,a[1].x=-1e17;
	a[n+1].w=0,a[n+1].x=1e17;
	s[n+1]=0,s[0]=0;
	int answ=0;
	for(int i=1;i<=n;i++)
	s[i]=s[i-1]+a[i].w;
	for(int i=1;i<=n;i++)
	pl.k[i]=a[i].w-s[i-1];
	for(int i=1;i<=n;i++)
	pr.k[i]=a[i].w+s[i];
	pl.build(1,1,n+1);
	pr.build(1,1,n+1);
	while(q--){
		int w,x,d;
		scanf("%lld%lld%lld",&w,&x,&d);
		int now=find(x);
		//(now,now+1)
		int l=now,r=now+1,way=1;
		while(1){
			int tag=s[r-1]-s[l]+w;
			if(a[l].w>tag&&a[r].w>tag){
				printf("%lld ",tag);
				break;
			}
			if(way==1){
				if(a[r].w>tag);
				else{
					int pr=pl.askl(1,r,n+1,w-s[l]);
					if(pr==0)pr=n+1;
					if(a[pr].x-x>=d){
						r=find(x+d);
						if(pr==r)r--;
						printf("%lld ",s[r]-s[l]+w);
						break;
					}
					if(pr==n+1){
						printf("%lld ",s[n]-s[l]+w);
						break;
					}
					r=pr;
				}
				d-=a[r].x-x;x=a[r].x;
			}
			else{
				if(a[l].w>tag);
				else {
					int pl=pr.askr(1,1,l,w+s[r-1]);
					if(pl==n+2)pl=0;
					if(x-a[pl].x>=d){
						l=find(x-d-1)+1;
						if(pl==l)l++;
						printf("%lld ",s[r-1]-s[l-1]+w);
						break;
					}
					if(pl==0){
						printf("%lld ",s[r-1]+w);
						break;
					}	
					l=pl;
				}
				d-=x-a[l].x;x=a[l].x;
			}
			if(d<0){
				printf("%lld ",s[r-1]-s[l]+w);
				break;
			}
			way^=1;
		}
	}
	printf("\n");
	return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		n++;
		for(int i=2;i<=n;i++)
		scanf("%lld",&a[i].w);
		for(int i=2;i<=n;i++)
		scanf("%lld",&a[i].x);
		inv1();
	}
	return 0;
}
