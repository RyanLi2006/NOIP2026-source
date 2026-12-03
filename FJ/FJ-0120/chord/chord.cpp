#include<bits/stdc++.h>
#define lll long long
using namespace std;
lll gcdd(lll a,lll b){//b>a
	//cout<<a<<" "<<b<<endl;
	if(!a) return b;
	return gcdd(b%a,a);
}
lll ceiill(lll a,lll f){
	if(a/f*f==a) return a/f;
	else return a/f+1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	/*lll a=900000001,b= 999999991;
	while(true){
		if(a/gcdd(a,b)*b==10999998900) break;
		a++,b++;
	} cout<<a<<" "<<b;*/
	//cout<<gcdd(999999900,1099999890);
	//cout<<999999999000000000ll;
	int C,T;
	scanf("%d%d",&C,&T);
	while(T--){
		lll a,b;
		scanf("%lld%lld",&a,&b);
		//cout<<a<<" "<<b<<endl;
		if(a>b) swap(a,b);
		lll cha=b-a;
		lll ans=a*1ll/gcdd(a,b)*b;
		for(lll i=1;i*i<=cha;i++){//i¼´Îªa 
			if(!(cha%i)){
				lll f;
				if(i>=a) ans=min(ans,i*1ll/gcdd(i,i+cha)*(i+cha));
				else{
					f=ceiill(a,i)*i;
					ans=min(ans,f*1ll/gcdd(f,f+cha)*(f+cha));
				}
				f=cha/i;//f¼´Îªa 
				if(cha/i>=a) ans=min(ans,f*1ll/gcdd(f,f+cha)*(f+cha));
				else{
					f=ceiill(a,f)*f;
					ans=min(ans,f*1ll/gcdd(f,f+cha)*(f+cha));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
2147483647
1000000000
*/
