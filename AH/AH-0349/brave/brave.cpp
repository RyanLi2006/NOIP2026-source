#include <bits/stdc++.h>
using namespace std;
const int M=7e5+10;
long long a[M],x[M],b,r,y;
int n,q,c,t;
inline long long zf(long long f){
	if(f>0)return 1;
	if(f<0)return -1;
}
int rf(int num){
	int left=1,right=n+1;
	while(left<right){
		int mid=(left+right)>>1;
		if(num<x[mid]){
			right=mid;
		}
		else{
			left=mid+1;
		}
	}
	return left;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&t);
	if(c>=15&&c<=17){
		while(t--){
			scanf("%d %d",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&x[i]);
			}
			while(q--){
				scanf("%lld %lld %lld",&b,&y,&r);
				long long s=0;
				for(int i=1;i<=n;i++){
					if(x[i]-y+s<=r){
						if(a[i]<=b){
							b+=a[i];
							s+=x[i]-y;
							continue;
						}
						else break;
					}
					break;
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
		return 0;
	}
	while(t--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			scanf("%lld %lld %lld",&b,&y,&r);
			long long f=1,d=0;
			int now=rf(y);
			if(now>n){
				printf("%lld ",b);
				continue;
			}
			long long s=0;
			while(s<=r){
				if((now<1&&f<0)||(now>n&&f>0)){
					break;
				}
				if(b>=a[now]&&s+zf(f)*(x[now]-y)<=r){
					b+=a[now];
					s=s+zf(f)*(x[now]-y);
					y=x[now];
					now+=zf(f);
					f+=zf(f);
					d=0;
					continue;
				}
				if(s+f*(x[now]-y)>r){
					break;
				}
				if(b<a[now]){
					if(d)break;
					d=1;
					s=s+zf(f)*(x[now]-y);
					y=x[now];
					f=-f;
					now+=f;
					continue;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
