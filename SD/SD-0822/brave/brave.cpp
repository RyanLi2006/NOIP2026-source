#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e6+10;
int c,t;
int n,q;
long long aa[N],a[N],x[N],s[N],s2[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&aa[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		x[0]=-0x3f3f3f3f3f3f3f3f;
		while(q--){
			for(int i=1;i<=n;i++){
				a[i]=aa[i];
			}
			long long b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int pos=lower_bound(x+1,x+n+1,y)-x;
			r+=y-x[pos-1];
			//cout<<"#"<<pos<<endl;
			//cout<<"#"<<x[pos]-x[pos-1]<<endl;
			while(1){
				for(int i=pos;;i++){
					if(i>n){
						r=0;
						break;
					}
					if(x[i]-x[i-1]<=r){
						r-=x[i]-x[i-1];
						pos=i;
					}else{
						r=0;
						break;
					}
				//cout<<"#"<<i<<endl;
					if(a[i]==-1){
						continue;
					}
					if(b>=a[i]){
						b+=a[i];
						a[i]=-1;
					}else{
						break;
					}
				}
				//cout<<"!"<<b<<" ";
				if(r==0){
					break;
				}
				for(int i=pos-1;;i--){
					if(i<1){
						r=0;
						break;
					}
					if(x[i+1]-x[i]<=r){
						r-=x[i+1]-x[i];
						pos=i;
					}else{
						r=0;
						break;
					}
					//cout<<"#"<<i<<endl;
					if(a[i]==-1){
						continue;
					}
					if(b>=a[i]){
						b+=a[i];
						a[i]=-1;
					}else{
						break;
					}
				}
				if(r==0){
					break;
				}
				//cout<<"!!"<<b<<" ";
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
