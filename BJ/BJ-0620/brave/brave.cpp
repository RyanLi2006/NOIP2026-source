#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=5e5+114;
ll t,c;
ll n,q;
ll status;
FILE *fl;
ll a[maxn],x[maxn];
bool clr[maxn];
void subtask1(){
	status=scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		status=scanf("%lld",a+i);
	}
	for(int i=1;i<=n;i++){
		status=scanf("%lld",x+i);
	}
	while(q--){
		ll b,y,r;
		memset(clr,0,sizeof(clr));
		status=scanf("%lld%lld%lld",&b,&y,&r);
		ll fi=lower_bound(x+1,x+1+n,y)-x;
		ll fdis=x[fi]-y;
		if(fi>n or fdis>r){
			printf("%lld ",b);
			continue;
		}
		//status=fprintf(stderr,"(%lld)",fi);
		r-=fdis;
		ll clear=0;
		ll dir=-1;
		if (b>=a[fi]){
			clear=1;
			dir=1;
			clr[fi]=1;
			b+=a[fi];
		}
		ll pos=fi;
		bool lastfail=0;
		while(1){
			if  (clear>=n){
				break;
			}
			/*
			fprintf(stderr,"clr={");
			for(int i=1;i<=n;i++){
				fprintf(stderr,"%d",clr[i]);
				if(i!=n){
					fprintf(stderr,",");
				}
			}
			fprintf(stderr,"}");
			fprintf(stderr,"(r=%lld,dir=%lld,lastfail=%d,b=%lld)",r,dir,lastfail,b);
			*/
			ll findok=0;
			ll dest;
			if (dir==1){
				dest=INT_MAX;
				/*
				for(int i=pos+1;i<=n;i++){
					
				}
				*/
				ll tl=pos+1,tr=n;
				while(tl<=tr){
					ll mid=(tl+tr)/2;
					if (clr[mid]){
						tl=mid+1;
					}else{
						ll tempdis=x[mid]-x[pos];
						if(tempdis<=r){
							//fprintf(stderr,"[pos=%lld:(x[pos]=%lld),mid=%lld:(x[mid]=%lld),tempdis=%lld,r=%lld]",pos,x[pos],mid,x[mid],tempdis,r);
							findok=1;
							dest=min(dest,mid);
						}
						tr=mid-1;
					}
				}
			}else{
				dest=INT_MIN;
				/*
				for(int i=pos-1;i>=1;i--){
					
				}
				*/
				ll tl=1,tr=pos-1;
				while(tl<=tr){
					ll mid=(tl+tr)/2;
					if (clr[mid]){
						tr=mid-1;
					}else{
						ll tempdis=x[pos]-x[mid];
						if(tempdis<=r){
							findok=1;
							dest=max(dest,mid);
						}
						tl=mid+1;
					}
				}
			}
			if(findok){
				ll tempdis=llabs(x[dest]-x[pos]);
				pos=dest;
				r-=tempdis;
				if(b>=a[dest]){
					lastfail=0;
					clear++;
					clr[dest]=1;
					b+=a[dest];
				}else{
					if (lastfail){
						break;
					}else{
						lastfail=1;
						dir*=-1;
					}
				}
			}else{
				break;
			}
			//fprintf(stderr,"\n");
		}
		printf("%lld ",b);
	}
	printf("\n");
}
void typec(){
	
}
signed main(){
	fl=freopen("brave.in","r",stdin);
	fl=freopen("brave.out","w",stdout);
	status=scanf("%lld%lld",&c,&t);
	while(t--){
		if (15<=c and c<=17){
			
		}else{
			subtask1();
		}
	}
	return 0;
}
