#include<bits/stdc++.h>
using namespace std;
#define int long long
int lcmlcm(int x,int y){
	int res=1ll*x*y/__gcd(x,y);
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			printf("%lld\n",a);
		}
		else{
			int t=a-b;
			if((c>=1&&c<=9)||c==19||c==20||c==0){
				int ans=1ll*a*b;
				for(int i=0;i<=1ll*t;i++){
					int aa=a+i,bb=b+i;
					ans=min(ans,1ll*aa*bb/__gcd(aa,bb));
				}
				printf("%lld\n",ans);
			}
			else if(c>=10&&c<=12){
				int ans=1ll*a*b;
				printf("%lld\n",ans);
			}
			else if(c>=13&&c<=15){
				bool f=0;
				int ans=1ll*a*b;
				for(int i=b;i<=t;i++){
					if(t%i==0){
						ans=min(1ll*ans,1ll*i*(i+t)/__gcd(i,t+i));
						f=1;
						break;
					}
				}
				int d=a/t;
				if(a%t!=0){
					d++;
				}
				int aaa=1ll*d*t;
				for(int i=b;i<=aaa+t;i+=t){
					ans=min(1ll*ans,1ll*i*(i+t)/__gcd(i,t+i));
					break;
				}
				printf("%lld\n",ans);
			}
			else if(c>=16&&c<=18){
				int ans=1ll*a*b/__gcd(a,b);
				int d=a/t;
				if(a%t!=0){
					d++;
				}
				int aaaa=1ll*d*t;
				ans=min(ans,1ll*(aaaa-t)*aaaa/__gcd(aaaa-t,aaaa));
				printf("%lld\n",ans);
			}
		}
	}
}
