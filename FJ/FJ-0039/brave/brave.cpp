#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
ll a[N],x[N];
int cnt=0;
void solve1(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	while(q--){
		ll b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int p=0;
		for(int i=1;i<=n;i++){
			if(y<=x[i]){
				p=i;
				break;
			}
		}
		int L,R,d;
		if(p==0){
			printf("%lld ",b);
			continue;
		}
		if(x[p]-y<=r&&b>=a[p]){
			r=r-(x[p]-y);
			L=R=p;
			b+=a[p];
			d=1;
			y=x[p];
		}
		else if(p!=1&&x[p]-y+x[p]-x[p-1]<=r&&b>=a[p-1]){
			r=r-(x[p]-y+x[p]-x[p-1]);
			L=R=p-1;
			b+=a[p-1];
			d=0;
			y=x[p-1];
		}
		else{
			printf("%lld ",b);
			continue;
		}
		while(r>0){
			if(d==1){
				if(R==n){
					break;
				}
				if(x[R+1]-y<=r&&b>=a[R+1]){
					r=r-(x[R+1]-y);
					R++;
					b+=a[R];
					y=x[R];
				}
				else if(L!=1&&x[R+1]-y+x[R+1]-x[L-1]<=r&&b>=a[L-1]){
					r=r-(x[R+1]-y+x[R+1]-x[L-1]);
					L--;
					b+=a[L];
					y=x[L];
					d=0;
				}
				else{
					break;
				}
			}
			else{
				if(L==1){
					break;
				}
				if(y-x[L-1]<=r&&b>=a[L-1]){
					r=r-(y-x[L-1]);
					L--;
					b+=a[L];
					y=x[L];
				}
				else if(R!=n&&y-x[L-1]+x[R+1]-x[L-1]<=r&&b>=a[R+1]){
					r=r-(y-x[L-1]+x[R+1]-x[L-1]);
					R++;
					b+=a[R];
					y=x[R];
					d=1;
				}
				else{
					break;
				}
			}
		}
		if(q==0)printf("%lld",b);
		else printf("%lld ",b);
	}
	puts("");
}
ll s[N];
void solve2(){
	scanf("%d%d",&n,&q),s[0]=0;
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	while(q--){
		ll b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		if(x[n]<y){
			printf("%lld ",b);
			continue;
		}
		int p=0;
		int LL=1,rr=n,mid;
		while(LL<rr){
			mid=(LL+rr)/2;
			if(x[mid]<y)LL=mid+1;
			else rr=mid;
		}
		p=LL;
		int L,R,d;
		if(x[p]-y<=r&&b>=a[p]){
			r=r-(x[p]-y);
			L=R=p;
			b+=a[p];
			d=1;
			y=x[p];
		}
		else if(p!=1&&x[p]-y+x[p]-x[p-1]<=r&&b>=a[p-1]){
			r=r-(x[p]-y+x[p]-x[p-1]);
			L=R=p-1;
			b+=a[p-1];
			d=0;
			y=x[p-1];
		}
		else{
			printf("%lld ",b);
			continue;
		}
		while(r>0){
			if(d==1){
				if(R==n){
					break;
				}
				if(x[R+1]-y<=r&&b>=a[R+1]){
					r=r-(x[R+1]-y);
					R++;
					b+=a[R];
					y=x[R];
				}
				else if(L!=1&&x[R+1]-y+x[R+1]-x[L-1]<=r&&b>=a[L-1]){
					r=r-(x[R+1]-y+x[R+1]-x[L-1]);
					L--;
					b+=a[L];
					y=x[L];
					d=0;
				}
				else{
					break;
				}
			}
			else{
				if(L==1){
					break;
				}
				if(y-x[L-1]<=r&&b>=a[L-1]){
					r=r-(y-x[L-1]);
					L--;
					b+=a[L];
					y=x[L];
				}
				else if(R!=n&&y-x[L-1]+x[R+1]-x[L-1]<=r&&b>=a[R+1]){
					r=r-(y-x[L-1]+x[R+1]-x[L-1]);
					R++;
					b+=a[R];
					y=x[R];
					d=1;
				}
				else{
					break;
				}
			}
			if(b>=30){
				if(d==1){
					int l1=R,r1=n,mid;
					while(l1<r1){
						mid=(l1+r1+1)/2;
						if(x[mid]-y<=r)l1=mid;
						else r1=mid-1;
					}
					b=b+s[l1]-s[R];
				}
				else{
					int l1=1,r1=L,mid;
					while(l1<r1){
						mid=(l1+r1)/2;
						if(y-x[mid]<=r)r1=mid;
						else l1=mid+1;
					}
					b=b+s[L-1]-s[l1-1];	
				}
//				printf("%d %d %d\n",L,R,d);
				break;
			}
		}
		if(q==0)printf("%lld",b);
		else printf("%lld ",b);
//		puts("");
	}
	puts("");
}
ll mx[N];
void solve3(){
	scanf("%d%d",&n,&q),s[0]=0;
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	mx[1]=a[1];
	for(int i=2;i<=n;i++){
		if(s[i-1]>=a[i])mx[i]=mx[i-1];
		else mx[i]=max(mx[i-1],a[i]-s[i-1]);
	}
	while(q--){
		ll b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int l1=1,r1=n,mid;
		while(l1<r1){
			mid=(l1+r1+1)/2;
			if(mx[mid]<=b)l1=mid;
			else r1=mid-1;
		}
		int l2=1,r2=n;
		while(l2<r2){
			mid=(l2+r2+1)/2;
			if(x[mid]-y<=r)l2=mid;
			else r2=mid-1;
		}
		int l=min(l1,l2);
		if(l>1){
			b=b+s[l];
		}
		else if(a[1]<=b&&x[1]-y<=r){
			b=b+s[1];
		}
		if(q==0)printf("%lld",b);
		else printf("%lld ",b);
	}
	puts("");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(1<=c&&c<=9){
		while(t--){
			solve1();
		}
	}
	if(10<=c&&c<=12){
		while(t--){
			solve2();
		}
	}
	if(c==0||(15<=c&&c<=17)){
		while(t--){
			solve3();
		}
	}
	return 0;
}
/*
0 1
3 6
2 2 30 
-3 -1 1 
5 0 5
5 0 6
5 0 1000
5 0 1001
5 0 2147483647
5 0 2147483648
*/
