#include<bits/stdc++.h>
using namespace std;
int CS,T;
int n,q,as,oP,L;
long long a[500005],r[500005],b,y,rt,ct,V;
long long za[500005][2],t[2000006][2],hx;
int tl[2000006],tr[2000006],tmid[2000006];
inline void bd(int d,int l,int r,int op){
	tl[d]=l;
	tr[d]=r;
	tmid[d]=(l+r)>>1;
	if (op){ 
		if (l==r){
			t[d][op]=a[l]-za[l+1][op];
			return;
		}
		int mid=(l+r)/2;
		bd(d*2,l,mid,op);
		bd(d*2+1,mid+1,r,op);
		t[d][op]=max(t[d*2][op],t[d*2+1][op]);
	}
	else{
		if (l==r){
			t[d][op]=a[l]-za[l-1][op];
			return;
		}
		int mid=(l+r)/2;
		bd(d*2,l,mid,op);
		bd(d*2+1,mid+1,r,op);
		t[d][op]=max(t[d*2][op],t[d*2+1][op]);
	}
}
inline void qu(int d){
	if (t[d][0]<=V) return;
	if (tl[d]==tr[d]){
		as=tl[d];
		return;
	}
		if (L<=tmid[d]){
			qu(d<<1);
		}
		if (as==0){
			qu((d<<1)+1);
		}
}
inline void qut(int d){
	if (t[d][1]<=V) return;
	if (tl[d]==tr[d]){
		as=tl[d];
		return;
	}
		if (L>tmid[d]){
			qut((d<<1)+1);
		}
		if (as==0){
			qut(d<<1);
		}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>CS>>T;
	while(T--){
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			za[i][0]=a[i];
			za[i][0]+=za[i-1][0];
		}
		za[n+1][1]=0;
		za[n+1][0]=za[n][0];
		for (int i=n;i>=1;i--){
			za[i][1]=a[i];
			za[i][1]+=za[i+1][1];
		}
		za[0][1]=za[1][1];
		bd(1,1,n,1);
		bd(1,1,n,0);
		for (int i=1;i<=n;i++){
			scanf("%lld",&r[i]);
		}
		r[n+1]=1e18;
		r[0]=-1e18;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&rt);
			int ls=1,rs=n;
			while(ls<rs){
				int mid=(ls+rs)/2;
				if (r[mid]<y) ls=mid+1;
				else rs=mid;
			}
			if (r[ls]<y||r[ls]-y>rt){
				printf("%lld ",b);
				//hx=(hx*131+b)%1000000007;
				continue;
			}
			rt-=r[ls]-y;
			y=r[ls];
			int dl=ls-1,dr=ls;
			while(1){
				int tg=0;
				as=0;
				oP=0;
				V=b-za[dr-1][0];
				L=dr;
				qu(1);
				if (as==dr) tg++;
				if (as==0){
					as=n+1;
				}
				if (rt<r[as]-r[dr]){
					y+=rt;
					ls=1,rs=n;
					while(ls<rs){
						int mid=(ls+rs+1)>>1;
						if (r[mid]<=y) ls=mid;
						else rs=mid-1;
					}
					b+=(za[ls][0]-za[dr-1][0]);
					break;
				}
				rt-=r[as]-r[dr];
				y=r[dr];
				b+=(za[as-1][0]-za[dr-1][0]);
				dr=as;
				if (rt<r[dr]-r[dl]) break;
				rt-=r[dr]-r[dl];
				y=r[dl];
				
				as=0;
				oP=1;
				V=b-za[dl+1][1];
				L=dl;
				qut(1);
				if (as==dl) tg++;
				if (tg==2) break;
				if (rt<r[dl]-r[as]){
					y-=rt;
					ls=1,rs=n;
					while(ls<rs){
						int mid=(ls+rs)>>1;
						if (r[mid]>=y) rs=mid;
						else ls=mid+1;
					}
					b+=(za[dl][0]-za[ls-1][0]);
					break;
				}
				rt-=r[dl]-r[as];
				y=r[dl];
				b+=(za[dl][0]-za[as][0]);
				dl=as;
				if (rt<r[dr]-r[dl]) break;
				rt-=r[dr]-r[dl];
				y=r[dr];
				
			}
			printf("%lld ",b);
			//hx=(hx*131+b)%1000000007;
		}
		printf("\n");
	}
	return 0;
}
