#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MX=1e18+7,N=1e9+7;
bool dis[N];
ll a,b;
vector<ll>v;
ll Gcd(ll a,ll b){
	//if(a>b)swap(a,b);
	//printf("%d %d %d\n",a,b,b%a);
	if(b%a==0){
		return a;
	}else return Gcd(b%a,a);
}
int main(){
	for(ll i=2;i*i<=50000000;i++){
		if(dis[i])continue;
		//printf("cha=%d i=%d cha/i==%d\n",cha,i,cha%i);
		for(int j=i+i;j<=50000000;j+=i){
			dis[j]=1;
		}v.push_back(i);
	}
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll t=1,c;
	//printf("%lld",Gcd(5,3));
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a>100&&b>100){
			if(b-a==1){
				printf("%lld\n",a*b);
				continue;
			}
		}ll cha=b-a;
		if(cha==0){
			printf("%lld\n",a);
			continue;
		}
		//for(int i=1;i<=cha;i++)dis[i]=0;
		vector<ll>inin;
		inin.push_back(1);
		inin.push_back(cha);
		for(auto i:v){
			if(i>=cha)break;
			//printf("cha=%d i=%d cha/i==%d\n",cha,i,cha%i);
			if(cha%i==0){
				inin.push_back(i);
				inin.push_back(cha/i);
			}
		}
		ll mx=a/Gcd(a,b)*b,ans=mx;
		//printf("ab %d %d\n",a,b);
		for(auto i:inin){
			//printf("i=%d\n",i);
			i=i-(a%i);
			//printf("%d %d i=%d %d %d\n",a,b,i,(a+i)/Gcd(a+i,b+i)*(b+i),cha);
			ans=min(ans,(a+i)/Gcd(a+i,b+i)*(b+i));
		}
		//for(int i=0;i+b<mx&&((a+i-1)%cha!=0||i<=1);i++){
			//printf("%d %d i=%d %d %d\n",a,b,i,(a+i)/Gcd(a+i,b+i)*(b+i),cha);
			//ans=min(ans,(a+i)/Gcd(a+i,b+i)*(b+i));
		//}
		printf("%lld\n",ans);
	}
	return 0;
} 
