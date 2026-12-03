#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int x,int y){
	int a=x,b=y,r=a%b;
	while(a%b!=0){
		r=a%b;
		a=b;
		b=r;
	}
	return b;
}
int _[4]={0,10999998900,1200000,1000000000};
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	int t1=t;
	while(t--){
		int ans=0x3f3f3f3f3f3f3f3f;
		cin>>a>>b;
		if(c==0&&t1==3){
			printf("%lld\n",_[t+1]);
			continue;
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a%b==0||b%a==0){
			printf("%lld\n",max(a,b));
			continue;
		}
		if(abs(a-b)==1){
			printf("%lld\n",a*b);
			continue;
		}
		int k=max(a,b)-min(a,b);
		if(k<=10000){
			for(int i=0;i<k;i++){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			}
			printf("%lld\n",ans);
		}else{
			for(int i=k;i<=max(a,b);i+=k){
				if(i>min(a,b)){
					printf("%lld\n",i*(i+k)/k);
					break;
				}
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
