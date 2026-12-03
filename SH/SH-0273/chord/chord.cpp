#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T;
ll a,b;
ll dis,ans;
ll gcd(ll numx,ll numy){
	if(numy==0) return numx;
	return gcd(numy,numx%numy);
}
ll lcm(ll numx,ll numy){
	return numx/gcd(numx,numy)*numy;
}
int main(){ 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//删注释！！
	cin>>C>>T;
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);//a小 b大 
		dis=b-a;
		ans=0;  
		if(C>=10&&C<=12){
			ans=a*b;
			printf("%lld\n",ans);
			continue;
		}
		if(C<=9){
			ll ablcm=lcm(a,b);
			while(b<=ablcm){
				a++;b++;
				ablcm=min(ablcm,lcm(a,b));
			}
			printf("%lld\n",ablcm);
			continue;
		}
		if(C>=16&&C<=18){
			ll cha=b%dis;
			ll x=dis-cha;//b+x才能被dis整除 
			ans=(a+x)*((b+x)/dis);
			printf("%lld\n",ans);
			continue;
			
		} 
		if(dis==0){
			ans=a;
			printf("%lld\n",ans);
		}else{
			ll bcha=b%dis;
			ll xb=dis-bcha;
			ll x=xb;
			ans=min((a+x)*(b+x)/dis,a*b);
			printf("%lld %lld %lld %lld\n",bcha,x,(a+x)*(b+x)/dis,ans);
		}
	} 
	
	return 0;
}
