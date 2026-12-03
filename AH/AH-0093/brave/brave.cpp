#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
long long a[N],x[N],mx[N],sum[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++){
			mx[i]=max(mx[i-1],a[i]-sum[i-1]);
			sum[i]=sum[i-1]+a[i];
		}
		while(q--){
			long long b,y,tim;
			scanf("%lld%lld%lld",&b,&y,&tim);
			if(c>=15 && c<=17){
				int j=upper_bound(x+1,x+n+1,y+tim)-x-1;
				int k=upper_bound(mx+1,mx+n+1,b)-mx-1;
				cout<<b+sum[min(j,k)]<<" ";
			}else{
				int j=upper_bound(x+1,x+n+1,y)-x,op=1,l=j-1,r=j;
				while(tim>0){
					if(op==1){
						if(r>n) break;
						if(b>=a[r] && tim>=x[r]-y){
							b+=a[r];
							tim-=x[r]-y;
							y=x[r];
							r++;
						}else{
							if(l==0) break;
							if(b>=a[l] && tim>=x[r]-y+x[r]-x[l]){
								b+=a[l];
								op=0;
								tim-=x[r]-y+x[r]-x[l];
								y=x[l];
								l--;
							}else break;
						}
					}else{
						if(l<=0) break;
						if(b>=a[l] && tim>=y-x[l]){
							b+=a[l];
							tim-=y-x[l];
							y=x[l];
							l--;
						}else{
							if(r>n) break;
							if(b>=a[r] && tim>=y-x[l]+x[r]-x[l]){
								b+=a[r];
								op=1;
								tim-=y-x[l]+x[r]-x[l];
								y=x[r];
								r++;
							}else break;
						}
					}
				}
				printf("%lld ",b);
			}
		}
		cout<<"\n";
	}
	return 0;
}
