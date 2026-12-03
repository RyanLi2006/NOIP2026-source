#include<bits/stdc++.h>
using namespace std;
int c,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		long long a,b,ans;
		scanf("%lld%lld",&a,&b);
		if(a>b)
			swap(a,b);
		ans=1ll*a*b/__gcd(a,b);
//		for(int i=1;i<=100000000;i++){
//			ans=min(ans,1ll*(a+i)*(b+i)/__gcd(a+i,b+i));
////			if((b+i)%(a+i)==0){
////				break;
////			}
//		}
		if((b-a)>a){
			for(int t=1;t<=5000;t++){
				if(a+t>b-a)
					break;
				ans=min(ans,1ll*(a+t)*(b+t)/__gcd(a+t,b+t));
			}
		}
		for(int t=1;t<=5000;t++){
			long long i=1ll*(b-a)*t-a;
			if(i>0){
				__int128 t1=a+i,t2=b+i,t3=__gcd(a+i,b+i);
				ans=min(ans,(long long)(t1*t2/t3));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
