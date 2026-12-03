#include<iostream>
#include<algorithm>
using namespace std;
#define ll long long
const int N=5e5+7;
int c,t,n,q,x[N],a[N],s1[N];
ll dis;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i=1;i<=q;i++){
			ll b,y,R;
			scanf("%lld %lld %lld",&b,&y,&R);
			int id=lower_bound(x+1,x+n+1,y)-x;
			if(id==n&&x[n]<y){
				printf("%lld ",b);
				continue;
			}
			int add=1;
			for(int l=id-1,r=id;;){
				if(b<a[r]&&b<a[l])break;
				if(add==1){
					if(r==n+1)break;
					if(a[r]<=b){
						dis=x[r]-y;
						if(R<dis)break;
						b+=a[r];
						R-=dis;
						y=x[r];
						r++;
					}
					else{
						add=-1;
						dis=y-x[l];
						if(R<dis){
							break;
						}
						else{
							R-=dis;
						}
					}
				}
				else{
					if(l==0)break;
					if(a[l]<=b){
						dis=y-x[l];
						if(R<dis)break;
						b+=a[l];
						R-=dis;
						y=x[l];
						l--;
					}
					else{
						add=1;
						int dis=x[r]-y;
						if(R<dis){
							break;
						}
						else{
							R-=dis;
						}
					}
				}
				if(R<0)break;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
} 
