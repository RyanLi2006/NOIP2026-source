#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+100;
int a[N],x[N],sum[N];
struct val{
	int id,ht;
}v[N];
bool flagc,flagd;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);if(c>=15&&c<=17) flagc=1;
	while(t--){
	int n,q;
	scanf("%lld%lld",&n,&q);
	for(register int i=1;i<=n;i++) scanf("%lld",a+i),sum[i]=sum[i-1]+a[i];
	for(register int i=1;i<=n;i++) scanf("%lld",x+i);x[0]=-1e18,x[n+1]=1e18;
	int need=1,num=0;if(flagc) a[n+1]=1e18;
	for(register int i=1;i<=n+1;i++) if(a[i]-sum[i-1]>need) v[++num].id=i,need=a[i]-sum[i-1],v[num].ht=need;
	for(register int i=1,b,y,tim;i<=q;i++){
		scanf("%lld%lld%lld",&b,&y,&tim);
		if(flagc){
			int l=1,r=num,ans;
			while(l<=r){
				int mid=l+r>>1;
				if(v[mid].ht>b) r=mid-1,ans=mid;
				else l=mid+1; 
			}
			int end1=v[ans].id-1;
			int end2=upper_bound(x+1,x+n+1,y+tim)-x-1;
			printf("%lld ",b+sum[min(end1,end2)]);
			continue;
		}
		int now=upper_bound(x+1,x+n+1,y)-x;
		int l=now-1,r=now;
		if(x[now]>=y&&tim>=x[now]-y) tim-=x[now]-y;
		else{
			printf("%lld ",b);
			continue; 
		}
		bool flag=1;
		while(tim>=0){
			if(a[now]>b){
				if(flag) flag=0,tim-=x[now]-x[l],now=l;
				else flag=1,tim-=x[r]-x[now],now=r; 
			}
			else{
				b+=a[now];
				if(flag) r=now+1,tim-=x[r]-x[now],now++;
				else l=now-1,tim-=x[now]-x[l],now--;
			}
			if(a[l]>b&&a[r]>b) break;
		}
		printf("%lld ",b);
	}puts("");}
}


