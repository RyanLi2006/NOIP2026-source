#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int a[N],x[N],n,q;
int find(int y){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]>y){
			r=mid;
		}else{
			l=mid+1;
		}
	}
	return l;
}
int main(){
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
    	scanf("%d%d",&n,&q); 
    	memset(a,0,sizeof(a));
    	memset(x,0,sizeof(x));
    	for(int i=1;i<=n;i++){
    		scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
    		scanf("%d",&x[i]);
		}
		for(int i=1;i<=q;i++){
			ll b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			ll now=0,sum=0;
			ll xy=y;
			if(y<x[1]){
				int j=1;
				while(now<=r&&sum<=n&&j<=n){
					if(b>=a[j]&&now+(x[j]-xy)<=r){
						b+=a[j];
						now+=(x[j]-xy);
						xy=x[j];
						j++;
					}else{
						break;
					}
				}
				cout<<b<<' ';
				continue;
			}
			else if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int xxx=find(y);
			int cx=1,ti=0; 
			ll j=xxx-1,k=xxx;
			while(now<=r&&sum<=n){ 
				if(cx){
					if(k>n){
						break;
					}
					if(b>=a[k]&&now+(x[k]-xy)<=r){
						b+=a[k];
						now+=(x[k]-xy);
						xy=x[k];
						k++;
						sum++;
						ti=0;
					}else{
						if(x[k]-xy+now>r)break;
						else{
							if(ti)break;
							else{
								ti=1;
								cx=0;
								now+=(x[k]-xy);
								xy=x[k];
							}
						}
					}
				}else{
					if(j<1){
						break;
					}
					if(b>=a[j]&&now+(xy-x[j])<=r){
						b+=a[j];
						now+=(xy-x[j]);
						xy=x[j];
						j--;
						sum++;
						ti=0;
					}else{
						if(xy-x[j]+now>r)break;
						else{
							if(ti)break;
							else{
								ti=1;
								cx=1;
								now+=(xy-x[j]);
								xy=x[j];
							}
						}
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
    return 0;
}
