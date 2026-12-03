#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q;
long long a[N],x[N];
long long s[N];
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		while(q--){
			long long b,r,y;
			scanf("%lld%lld%lld",&b,&r,&y);
			long long L=1,R=n;
			while(L<=R){
				long long mid=(L+R)>>1;
				if(x[mid]<y) L=mid+1;
				else R=mid-1;
			}
			swap(L,R);
			bool fx=true;
			int cnt=0;
			while(r>0){
				if(cnt>=2) break;
				if(fx){
					if(r>=x[R]-y)
						r-=(x[R]-y),y=x[R];
					else
						break;
					if(b<a[R])
						fx=false,cnt++;
					else
						b+=a[R],R++,cnt=0;
					if(R>n) break;
				}else{
					if(r>=y-x[L])
						r-=(y-x[L]),y=x[L];
					else
						break;
					if(b<a[L])
						fx=true,cnt++;
					else
						b+=a[L],L--,cnt=0;
					if(L<=0) break;
				} 
				
			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
	
	return 0;
}
