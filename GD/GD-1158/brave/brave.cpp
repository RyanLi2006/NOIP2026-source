#include<bits/stdc++.h>
using namespace std;
const long long MAXN=1000005;
long long x[MAXN],cnt,l,mid,r,opt,c,t,n,q,a[MAXN],pos,val,tim,last,to;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(long long i=1;i<=n;i++)scanf("%lld",&x[i]);
		while(q--){
			scanf("%lld%lld%lld",&val,&pos,&tim);
			l=1;r=n;
			to=0;
			last=0;
			while(l<=r){
				mid=(l+r)>>1;
				if(x[mid]<pos){
					last=mid;
					l=mid+1;
				}else r=mid-1;
			}
			cnt=0;
			l=1;r=n;
			while(l<=r){
				mid=(l+r)>>1;
				if(x[mid]>pos){
					to=mid;
					r=mid-1;
				}else l=mid+1;
			}
			opt=1;
			while(tim){
				if(val<a[to]&&val<a[last])break;
				if(to<=0||to>n)break;
				if(tim<abs(pos-x[to]))break;
				tim-=abs(pos-x[to]);
				pos=x[to];
				if(val>=a[to]){
					val+=a[to];
					if(opt)to++;
					else to--;
					if(to>n||to<=0)break;
				}else{
					if(opt){
						opt=0;
						swap(to,last);
					}else{
						opt=1;
						swap(to,last);
					}
					if(to>n||to<=0)break;
				}
			}
			printf("%lld ",val);
		}
		printf("\n");
	}
	return 0;
}
