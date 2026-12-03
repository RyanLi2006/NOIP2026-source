#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+100;
ll c,T,n,q;
ll a[N],x[N],b,y,r,sum[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);	
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		}
		
		for(int i=1;i<=q;i++){
			scanf("%lld %lld %lld",&b,&y,&r);
			
			if(c>=15&&c<=17){
				ll wz=0;
				//二分
			    ll l=1,r=n;
			    while(r>=l){
				    ll mid=(r+l)/2,k=0;
				    if(sum[mid-1]+b>=a[mid]) k=1;
				    if(k){
				    	wz=max(wz,mid);
					    r=mid-1;
				    }
				    else l=mid+1;
			    } 
			    if(r>=x[wz]-y) printf("%lld ",sum[wz]+b);
			    else{
			    	y+=r;
					auto it=upper_bound(x+1,x+n+1,y)-x;
					wz=it-1;
					printf("%lld ",sum[wz]+b);
				}
			    continue;
			}
			
			auto it=upper_bound(x+1,x+n+1,y)-x;
			ll wz=it,t=0,k=1,k1=0;
			bool fx=0;//方向 1左 0右 
			while(wz>0&&wz<=n&&t<=r){
				ll m=abs(x[wz]-y);
				if(a[wz]<=b){
					if(t+m>r) break;
					else b+=a[wz],k++;
					y=x[wz];
					if(fx) wz--;
					else wz++;
					k1=0;//1表示另一边也不行 
					t+=m;
				}
				else{
					if(k1) break;
					if(t+m>r) break;
					k1=1;
					y=x[wz];
					if(fx) wz+=k;
					else wz-=k;
					fx^=1;
					t+=m;
				} 
			}printf("%lld ",b);			
		}	
		cout<<"\n";
	}
	return 0;
}
