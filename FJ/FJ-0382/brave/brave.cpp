#include<bits/stdc++.h>
#define maxn 500005
using namespace std;
long long c,t,n,q,a[maxn],x[maxn],b[maxn],y[maxn],r[maxn],atk1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for (int i=0;i<t;i++){
		cin>>n>>q;
		for (int j=1;j<=n;j++){
			scanf("%lld",&a[j]);
		}
		for (int j=1;j<=n;j++){
			scanf("%lld",&x[j]);
		}
		for (int j=1;j<=q;j++){
			scanf("%lld%lld%lld",&b[j],&y[j],&r[j]);
		}
		for (int j=1;j<=q;j++){
			long long lt=1,rt=n;
			bool dr=1;
			if (y[j]>x[n]){
				printf("%lld ",b[j]);
				continue;
			}
			if (y[j]<x[1]){
				for (int k=1;k<=n;k++){
					if (b[j]>=a[k]&&r[j]>=x[k]-y[j]){
						b[j]+=a[k];
					}
					else{
						printf("%lld ",b[j]);
						break;
					}
					if (k==n){
						printf("%lld ",b[j]);
					}
				}
				continue;
			}
			while (rt-lt>1){
				long long pss=((lt+rt)/2==lt?lt+1:(lt+rt)/2);
				if (x[pss]<y[j]){
					lt=pss;
					continue;
				}
				if (x[pss]>y[j]){
					rt=pss;
					continue;
				}
			}
			while (true){
				if (dr){
					r[j]-=(x[rt]-y[j]);
					y[j]=x[rt];
					if (r[j]<0){
						printf("%lld ",b[j]);
						break;
					}
					if (a[rt]<=b[j]){
						b[j]+=a[rt];
						rt++;
						if (rt>n){
							printf("%lld ",b[j]);
							break;
						}
					}
					else{
						dr=false;
					}
				}
				else{
					r[j]-=(y[j]-x[lt]);
					y[j]=x[lt];
					if (r[j]<0){
						printf("%lld ",b[j]);
						break;
					}
					if (a[lt]<=b[j]){
						b[j]+=a[lt];
						lt--;
						if (lt<1){
							printf("%lld ",b[j]);
							break;
						}
					}
					else{
						dr=true;
					}
				}
				if (a[lt]>b[j]&&a[rt]>b[j]){
					printf("%lld ",b[j]);
					break;
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
