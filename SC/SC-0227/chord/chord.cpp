#include<bits/stdc++.h>
#define ll long long
using namespace std; 
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
//		printf("a:%d b:%d |%d|",a,b,abs(a-b));
		//a==b时和弦一定同时响起 
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		//任意一个为1则另一个响起时该一定响起 
		if(a==1||b==1){
			printf("%lld\n",max(a,b));
			continue;
		} 
		//两个相差为1，一定互质，最小为相乘
		if(abs(a-b)==1){
			printf("%lld",a*b);
			continue;
		} 
		//显然对于x一定不超过两个中更大的那一个
		if(max(a,b)<=1000){
			ll ans=a*b;
			int x=0;
			for(int i=0;i<=max(a,b);i++){
				//lcm=a*b/gcd
				ll cnt=(a+i)*(b+i);
				ll nxt=cnt/(__gcd(a+i,b+i));
				if(ans>nxt){
					ans=nxt;
					x=i;
				}
			}
//			printf("a+x:%d b+x:%d ",a+x,b+x);
			printf("%lld\n",ans);
//			if(ans%abs(a-b)==0){
//				printf("YES\n");
//			}
//			printf("a-b:%d _______%d\n",abs(a-b),ans%abs(a-b)==0?1:0);
			continue;
		}
		
		if(a<b) swap(a,b);
		ll cnt=a-b;
		if(cnt<=10000){
			ll ans=a*b;
			for(int i=0;i<=cnt;i++){
				ll cnt=(a+i)*(b+i);
				ll nxt=cnt/(__gcd(a+i,b+i));
				if(ans>nxt){
					ans=nxt;
				}
			}
			printf("%lld\n",ans);
			continue;
		}
		if(cnt>b){
			//当差大时，差值和a+x的最小公因数b+x
			//其和弦值为a+x
			ll ans=a*2;
			for(int i=1;i*i<=cnt;i++){
				if(cnt%i) continue;
				if(i>b) ans=min(ans,a+(i-b));
				if(cnt/i>b) ans=min(ans,a+(cnt/i-b)); 
			}
			printf("%lld\n",ans);
		}else{
			ll ans=a*b;
			for(ll i=(b/cnt+((b%cnt==0)?0:1))*cnt;i<=max(a,b);i+=cnt){
				ans=min(ans,(i-b+a)*i/(__gcd(i-b+a,i)));
			}
			printf("%lld\n",ans);
		}
	}
}