#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;scanf("%lld %lld",&n,&q);
		for(int i=1; i<=n; i++)scanf("%lld",&a[i]);
		for(int i=1; i<=n; i++)scanf("%lld",&x[i]);
		while(q--){
			int b,y,tim;scanf("%lld %lld %lld",&b,&y,&tim);
			int f=1,last=0,last2=0;
			while(tim>0){
		//	cout<<"last="<<last<<" tim="<<tim<<" b="<<b<<" y="<<y<<" f="<<f<<endl;
				if(last==0){
					for(int i=1; i<=n; i++){
						if(x[i]>y&&(x[i]-y)<=tim){
							tim-=abs(x[i]-y);y=x[i];
							if(b>=a[i])b+=a[i];
							else f=-1;
							last=i;
							break;
						}
					}
					if(last==0)break;
				}else{
					if(f==1){
						if(last!=n&&abs(x[last+1]-y)<=tim){
							tim-=abs(x[last+1]-y);y=x[last+1];
							if(b>=a[last+1]){
								b+=a[last+1];
								last++;
								
							}
							else f=-1;
						}else{
							break;
						}
						
					}else{
						if(last!=1&&abs(x[last-1]-y)<=tim){
							tim-=abs(x[last-1]-y);y=x[last-1];
							if(b>=a[last-1]){
								b+=a[last-1];
								last--;
							//cout<<"last="<<last<<" tim="<<tim<<" b="<<b<<" y="<<y<<endl;
							}
							else f=1;
						}else{
							break;
						}
					}
				}
				if(last2==last)break;
				last2=last;
			}
		//	cout<<"last="<<last<<" ";
			printf("%lld ",b);
		}
		printf("\n");
	}
}
