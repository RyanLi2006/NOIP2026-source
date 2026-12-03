#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
ll a[N],p[N];
ll cnt[N],cntt[N],cnta[N];
ll ans;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			cnta[i]=cnta[i-1]+a[i];
		}
		cnt[1]=a[1];
		ll sum=a[1];
		for(int i=2;i<=n;i++){
			cnt[i]=max(cnt[i-1],a[i]-sum-cnta[i-1]);
			sum=cnt[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&p[i]); 
			if(i!=1)cntt[i]=cntt[i-1]+p[i]-p[i-1];
		}
		p[0]=-1e9-1;
		if(c<=9){
			for(int i=1;i<=q;i++){
				ll b,y,cr;
				scanf("%lld %lld %lld",&b,&y,&cr);
				ll pp=n,sum=0;
				for(int j=0;j<n;j++){
					if(p[j]<y&&p[j+1]>y){
						pp=j;
						break;
					}
				}
				ll l=pp,r=pp+1;
				ll last=y;
				bool ff=0;
				while(((!ff&&p[r]-last+sum<=cr)||(ff&&last-p[l]+sum<=cr))&&(b>=a[l]||b>=a[r])){
					
					if(!ff){
						if(r==n+1)break;
						if(b>=a[r]){
							sum=p[r]-last+sum;last=p[r];b+=a[r];r++;
						}
						else ff=!ff;
					}
					else{
						if(l==0)break;
						if(b>=a[l]){
							sum=last-p[l]+sum;last=p[l];b+=a[l];l--;
						}
						else ff=!ff;
					}
		        }
		        printf("%lld ",b);
		    }
		}
		else if(c>=15&&c<=17){
			for(int i=1;i<=q;i++){
				ll b,y,cr;
				scanf("%lld %lld %lld",&b,&y,&cr);
				ll l=1,r=n;
				while(l<=r){
					ll mid=(l+r)>>1;
					if(cnt[mid]>b)r=mid-1;
					else l=mid+1;
				}
				ans=r;
				l=1,r=n;
				while(l<=r){
					ll mid=(l+r)>>1;
					if(cntt[mid]+p[1]-y>cr)r=mid-1;
					else l=mid+1;
				}
				printf("%lld ",cnta[min(ans,r)]+b);
			}
		}
		printf("\n");
	}
	return 0;
}
