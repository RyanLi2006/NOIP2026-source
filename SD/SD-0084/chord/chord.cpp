#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<queue>
#define ll long long
using namespace std;
int c,t;
ll a,b,res,x,ans;
ll gcd(ll a,ll b){
	if(a%b==0)return b;
	return gcd(b,a%b);
}
void calc(int y){
	if(a<y){
		x=y-a;
		ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
	}else{
		ll wsw=a/y;
		if(a%y)wsw++;
		x=wsw*y-a;
		ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	/*a=13,b=25;
	cout<<gcd(a,b)<<endl;
	for(int i=1;i<=100;i++){
		cout<<a+i<<" "<<b+i<<" "<<(a+i)*(b+i)/gcd(a+i,b+i)<<endl;
	}*/
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		ans=a*b/gcd(a,b);
		if(a>b)res=a,a=b,b=res;
		if(b-a==0){
			printf("%lld\n",b);
		}else{
			if(b%a==0){
				printf("%lld\n",b);continue;
			}
			if(b-a==1){
				printf("%lld\n",a*b);continue;
			}
			res=b-a;
			for(ll i=2;i*i<=res;i++){
				if(res%i==0){
					calc(i),calc(res/i);
				}
			}
//			cout<<res<<endl;
			calc(res);
			printf("%lld\n",ans);
		}
	}
	return 0;
} 
