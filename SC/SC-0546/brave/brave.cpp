#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+10;
int c,t;
int n,q;
ll a[N],x[N],sum[N],pre[N];
void baoli1(ll b,ll y,ll g){
	ll l=n,r=n+1;
	for(int i=1;i<=n;i++){
		if(y<x[i]){
			l=i-1,r=i;
			break;
		}
	}
	if(r==n+1){
		printf("%lld ",b);
		return;
	}
	int fx=1;
	while(1){
		if(fx==1&&r==n+1)break;
		if(fx==0&&l==0)break;
		if(b<a[l]&&b<a[r]&&l!=0&&r!=n+1)break;
		if(l==0&&r!=n+1&&b<a[r])break;
		if(r==n+1&&l!=0&&b<a[l])break;
		if(fx==1){
			if(g<x[r]-y)break;
			g-=(x[r]-y);
			y=x[r];
			if(b>=a[r]){
				b+=a[r];
				r++;
			}
			else{
				fx=0;
			}
		}
		else{
			if(g<y-x[l])break;
			g-=(y-x[l]);
			y=x[l];
			if(b>=a[l]){
				b+=a[l];
				l--;
			}
			else{
				fx=1;
			}
		}
	}
	printf("%lld ",b);
}
int find_111(ll y){
	if(x[n]<y)return n+1;
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(y<x[mid])r=mid;
		else l=mid+1;
	}
	return r;
}
ll find_222(ll y,int right,ll g){
	int l=right-1,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(x[mid]-y<=g)l=mid;
		else r=mid-1;
	}
	return max(sum[l]-sum[right-1],0ll);
}
ll find_333(ll y,int left,ll g){
	int l=1,r=left+1;
	while(l<r){
		int mid=(l+r)/2;
		if(y-x[mid]<=g)r=mid;
		else l=mid+1;
	}
	return max(sum[left]-sum[r-1],0ll);
}
void baoli2(ll b,ll y,ll g){
	ll l=find_111(y)-1,r=find_111(y);
	if(r==n+1){
		printf("%lld ",b);
		return;
	}
	int fx=1;
	while(1){
		if(fx==1&&r==n+1)break;
		if(fx==0&&l==0)break;
		if(b<a[l]&&b<a[r]&&l!=0&&r!=n+1)break;
		if(l==0&&r!=n+1&&b<a[r])break;
		if(r==n+1&&l!=0&&b<a[l])break;
		if(b>=30){
			if(fx==1)b+=find_222(y,r,g);
			if(fx==0)b+=find_333(y,l,g);
			break;
		}
		if(fx==1){
			if(g<x[r]-y)break;
			g-=(x[r]-y);
			y=x[r];
			if(b>=a[r]){
				b+=a[r];
				r++;
			}
			else{
				fx=0;
			}
		}
		else{
			if(g<y-x[l])break;
			g-=(y-x[l]);
			y=x[l];
			if(b>=a[l]){
				b+=a[l];
				l--;
			}
			else{
				fx=1;
			}
		}
	}
	printf("%lld ",b);
}
void baoli3(ll b,ll y,ll g){
	if(x[1]-y>g||b<pre[1]){
		printf("%lld ",b);
		return;
	}
	int l=1,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(x[mid]-y<=g&&b>=pre[mid])l=mid;
		else r=mid-1;
	}
	printf("%lld ",b+sum[l]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c<=9){
		while(t--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			for(int i=1;i<=q;i++){
				ll b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				baoli1(b,y,r);
			}
			printf("\n");
		}
	}
	else if(c>=10&&c<=12){
		while(t--){
			scanf("%d%d",&n,&q);
			sum[0]=0;
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			for(int i=1;i<=q;i++){
				ll b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				baoli2(b,y,r);
			}
			printf("\n");
		}
	}
	else if(c>=15&&c<=17){
		while(t--){
			scanf("%d%d",&n,&q);
			sum[0]=0,pre[0]=0;
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				sum[i]=sum[i-1]+a[i];
				pre[i]=max(pre[i-1],a[i]-sum[i-1]);
			}
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			for(int i=1;i<=q;i++){
				ll b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				baoli3(b,y,r);
			}
			printf("\n");
		}
	}
	else{
		while(t--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
			for(int i=1;i<=q;i++){
				ll b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				baoli1(b,y,r);
			}
			printf("\n");
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}