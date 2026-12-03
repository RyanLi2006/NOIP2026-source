#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(b<a)
			swap(a,b);
		if(a==b){
			printf("%lld\n",a);
		}else if(__gcd(a,b)==b-a){
			printf("%lld\n",a*b/__gcd(a,b));
		}else{
			ll c1=b-a,ans1=0;
			//1.ÕÒµ½k,c%k==0.k>a,k(min) 
			for(int i=a;i<=c1/2+1;i++){
				if(c1%i==0){
					ans1=i;
					break;
				}
			}
			if(ans1){
				ll a1=ans1,b1=b+(ans1-a);
				printf("%lld\n",a1*b1/__gcd(a1,b1));
			}else{
				ll minn=a*b/__gcd(a,b);
				for(int i=1;i<=b-1;i++)
					minn=min((a+i)*(b+i)/__gcd(a+i,b+i),minn);
				printf("%lld\n",minn);
			}
		}	
	}	
	return 0;
} 
