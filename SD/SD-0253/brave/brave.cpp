#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=1e18;
const int N=6e5+6;
ll read(){
	ll f=1,sum=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum*=10;
		sum+=(c-'0');
		c=getchar();
	}
	return sum*f;
}
ll t,c,n,q,a[N],b[N],sum[N],maxn[N]; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	ll X=0,Y=0,Z=0;
	while(t--){
		n=read();
		q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=0;
			maxn[i]=0;
		}
		/*for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			maxn[i]=a[i]-sum[i-1];
		}
		ll SUM=0;
		for(int i=1;i<=n;i++){
			
		}*/ 
		for(int i=1;i<=n;i++){
			b[i]=read();
		}
		if(c<=25){
			ll st=-1,l=0,r=0;
			for(int idxq=1;idxq<=q;idxq++){
				X=read();
				Y=read();
				Z=read();
				ll st=upper_bound(b+1,b+1+n,Y)-(b);
				if(st<0){
					if(idxq==q)printf("%lld",X);
					else
					printf("%lld ",X);
					continue;
				}
				if(b[st]<Y||b[st]-Y>Z){
						if(idxq==q)printf("%lld",X);
					else
					printf("%lld ",X);
					continue;
				}
				bool flag=0;
				ll tmpz=0;
				if(a[st]<=X){
					l=st;
				r=st;
				tmpz=0;
				X+=a[r];
				tmpz+=b[r];
				tmpz-=Y;
				} 
				else{
				if(st-1==0||a[st-1]>X||2*(b[st]-Y)+Y-b[st-1]>Z){
						if(idxq==q)printf("%lld",X);
					else
					printf("%lld ",X);
					continue;
				}
				flag=1;
				l=st-1;
				r=st-1;
				tmpz=0;
				X+=a[l];
				tmpz+=Y;
				tmpz-=b[l];
				tmpz+=(b[r+1]-Y);
				tmpz+=(b[r+1]-Y);
				}
				while(l>=1&&r<=n){
					if(flag==0&&r==n){
						break;
					}
					if(flag==1&&l==0){
						break;
					}
					if(l>=1&&X<a[l-1]&&X<a[r+1])break;
					if(flag==0){
						while(r<n&&tmpz+b[r+1]-b[r]<=Z&&X>=a[r+1]){
							X+=a[r+1];
							tmpz+=b[r+1];
							tmpz-=b[r];
							r++;
							//printf("()");
						}
						if(r>=n)break;
						if(tmpz+b[r+1]-b[r]>Z)break;
						if(X<a[r+1]){
							flag=1;
							tmpz+=(b[r+1]-b[l]);
						}
					}
					if(flag==1){
						while(l>1&&tmpz+b[l]-b[l-1]<=Z&&X>=a[l-1]){
							X+=a[l-1];
							tmpz-=b[l-1];
							tmpz+=b[l];
							l--;
							//printf("{}");
						}
						if(l<=1)break;
						if(tmpz+b[l]-b[l-1]>Z)break;
						if(X<a[l-1]){
							flag=0;
							tmpz+=(b[r]-b[l-1]);
						}
					}
					//printf("(%lld,%lld,%lld)",l,r,tmpz);
				}
					if(idxq==q)printf("%lld",X);
					else
					printf("%lld ",X);
		}
		printf("\n");
	} 
}
	return 0;
} 
/*if(l==0){
					ll L=st,R=n;
					while(L<R){
						ll mid=(L+R+1)/2;
						if(b[mid]-Y>Z||sum[mid-1]-sum[st-1]+X<a[mid])R=mid-1;
						else L=mid;
						//printf("(%lld,%lld,%lld)",mid,L,R);
					}
					printf("%lld ",X+sum[L]-sum[st-1]);
				}
				else{
					
				}
			}
			*/
