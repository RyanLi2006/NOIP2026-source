#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll maxn=5e5+30;
ll c,t,n,q,b,y,r,timmax,ny;
ll a[maxn],x[maxn],sur[maxn],sum[maxn],f[maxn];
bool check(ll p){
	return x[p]-y<=timmax&&b>=f[p];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++){
			 scanf("%lld",&a[i]);
			 if(i==1)sum[i]=a[i];
			 else sum[i]=a[i]+sum[i-1];
		 }
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			sur[i]=1;
		}
		if(15<=c&&c<=17){
			f[1]=a[1];
			for(int i=1;i<=n;i++)f[i]=max(f[i-1],a[i]-sum[i-1]);
			for(int i=1;i<=q;i++){
				scanf("%lld %lld %lld",&b,&y,&timmax);
				ll l=1,r=n,mid,ans=0;
				while(l<=r){
					mid=(l+r)>>1;
					if(check(mid)){
						l=mid+1;
						ans=sum[mid];
						//ans=mid;
					}
					else{
						r=mid-1;
					}
				}
				//printf("%lld ",ans);
				printf("%lld ",b+ans);
			}
			printf("\n");
			continue;
		}
		for(int i=1;i<=q;i++){
			scanf("%lld %lld %lld",&b,&y,&r);
			for(int i=1;i<=n;i++) sur[i]=1;
			ll tim=0,vis=1,pos=0,flag=0,defeatl=0,defeatr=0;
			for(int j=1;j<=n;j++){
				if(x[j]<y){
					pos=j;
					tim=x[j]-y;
				}
				else break;
			}
			if(pos==0){
				x[pos]=y;
			}
			while(tim<=r){
				if(vis==1){
					while(tim<=r){
						if(pos+1>n){
							flag=1;
							break;
						}
						if(tim+x[pos+1]-x[pos]<=r){
							if(!sur[pos+1]){
								tim+=x[pos+1]-x[pos];
								pos++;
							}
							else if(a[pos+1]<=b){
								b+=a[pos+1];
								tim+=x[pos+1]-x[pos];
								pos++;
								defeatl=0;
								defeatr=0;
								sur[pos]=0;
							}
							else{
								tim+=x[pos+1]-x[pos];
								defeatr=1;
								pos++;
								vis=0;
								break;
							}
						}
						else{
							flag=1;
							break;
						}
					}
					if(flag==1) break;
				}
				else{
					while(tim<=r){
						if(pos-1<1){
							flag=1;
							break;
						}
						if(tim+x[pos]-x[pos-1]<=r){
							if(!sur[pos-1]){
								tim+=x[pos]-x[pos-1];
								pos--;
							}
							else if(a[pos-1]<=b){
								b+=a[pos-1];
								tim+=x[pos]-x[pos-1];
								pos--;
								defeatl=0;
								defeatr=0;
								sur[pos]=0;
							}
							else{
								tim+=x[pos]-x[pos-1];
								defeatl=1;
								pos--;
								vis=1;
								break;
							}
						}
						else{
							flag=1;
							break;
						}
					}
					if(flag==1) break;
				}
				if(defeatl&&defeatr) break;
			}
			printf("%lld ",b);
			//if(t==0) cout<<endl;
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
