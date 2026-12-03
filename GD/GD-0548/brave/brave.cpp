#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=500005;
int a[N],b[N],n,q,ms[N][2];
ll ps[N];

int fi(ll x){
	int l=1,r=n,m=(l+r)>>1;
	while(l<r){
		m=(l+r)>>1;
		if(x>b[m]){
			l=m+1;
		}else{
			r=m;
		}
	}
	return l;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ll sum,r,c,t,st,d;
	cin>>c>>t;
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			ps[i]=ps[i-1]+a[i];
			if(a[i]>ps[i-1]) ms[i][0]=max(ms[i-1][0],a[i]-(int)ps[i-1]);
			else ms[i][0]=ms[i-1][0];
			if(ms[i][0]!=ms[i-1][0]){
				ms[i][1]=i-1;
			}else{
				ms[i][1]=ms[i-1][1];
			}
			
		}for(int i=1;i<=n;i++){
			scanf("%d",&b[i]);
			
		}
		if(c>=15&&c<=17){
			while(q--){
				scanf("%lld%lld%lld",&sum,&st,&r);
				d=fi(st+r);
				if(st+r<b[d]) d--;
				if(!d){
					printf("%lld ",sum);
					continue;
				}
				while(d&&sum<ms[d][0]){
					d=ms[d][1];
				}
				printf("%lld ",sum+ps[d]);
			}
		}
		else{
			while(q--){
				scanf("%lld%lld%lld",&sum,&st,&r);
				d=fi(st);
				if(d==n&&st>b[d]){
					printf("%lld ",sum);
					continue;
				}
				int f=1,mxr;
				bool vis[N]={},pr=0;
				while(d>=1&&d<=n){
					r-=(ll)abs((ll)b[d]-st);
					if(r<0) break;
					if(!vis[d]){
						if(sum>=a[d]){
							sum+=a[d];
							pr=0;
							vis[d]=1;
						}else{
							if(pr) break;
							f=-f;
							pr=1;
						}
					}
					st=b[d];
					if(c==3||(10<=c&&c<=12)){
						if(sum>=30){
							if((f==1&&st+r>=10000000010)||(f==-1&&st-r<=-1000000010)){
								if(f==1){
									sum+=(ps[n]-ps[d]);
								}else{
									sum+=(ps[d]-a[d]);
								}
							}
							else{
								if(f==1){
									mxr=fi(st+r)-1;
									if(b[mxr+1]<=st+r) sum+=a[mxr+1];
									sum+=(ps[mxr]-ps[d]);
									
								}else{
									mxr=fi(st-r);
									sum+=(ps[d]-ps[mxr-1]-a[d]);
								}
							}
							
							break;
						}
					}
					d+=f;
					
				}
				
				printf("%lld ",sum);
			}
		}
		
		printf("\n");
	} 
}
