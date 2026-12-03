#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long ans;
long long gcd(long long x,long long y){
	if(x<y){
		swap(x,y);
	}
	if(x%y==0){
		return y;
	}
	return gcd(y,x%y); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		ans=1e18;
		scanf("%lld%lld",&a,&b);
		if(a<b){
			swap(a,b);
		}
		if(b==1){
			ans=a;
			printf("%lld\n",ans);
			continue;
		}
		if(a%b==0){
			ans=a;
			printf("%lld\n",ans);
			continue;
		}
		if(a-b==1){
			ans=a*b;
			printf("%lld\n",ans);
			continue;
		}
		if(c<=9){
			for(long long i=1;i<=a-b;i++){
				long long ax=a+i;
				long long bx=b+i;
				long long minn=ax*bx;
				for(long long j=1;j<=b;j++){
					if((ax*j)%bx==0){
						minn=ax*j;
						break;
					}
				}
				ans=min(ans,minn);
			}
			cout<<ans<<endl;;
			continue;
		}
		long long g=gcd(a,b);
		long long ax=a/g;
		long long bx=b/g;
		long long ca=ax-bx;
		if(ca==1){
			ans=ax*bx;
		}
		else{
			if(16<=c&&c<=18){
				ax=ax+(ca-(ax%ca));
				bx=bx+(ca-(bx%ca));
				long long bei=max(bx/ca,1LL);
				ans=ax*bei*g;
			}
			else{
				for(long long i=0;i<=a-b;i++){
					ax=a+i;
					bx=b+i;
					ca=ax-bx;
					long long minn=ax*bx*g;
					if(bx%ca==0||ca%bx==0){
						long long bei=max(bx/ca,1LL);
						minn=ax*bei*g;
						if(minn%ax!=0||minn%bx!=0){
							minn=ax*bx*g;
						}
					}
					ans=min(ans,minn);
				}
			}
			
		}
		
		printf("%lld\n",ans);
	}
	
	return 0;
} 
