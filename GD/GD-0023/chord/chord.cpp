#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
void did(){
	int a,b;
	scanf("%d%d",&a,&b);
	if(a==b){
		printf("%d\n",a);
		return ;
	}
//	printf("%d %d\n",a,b);
	if(b>a)swap(a,b);
	int v=a-b;
	ll  minn=1e18+9;
	for(int i=1;i*i<=v;i++){
		if(v%i==0){
			ll x=(a+i-1)/i*i-a;
			minn=min(minn,(a+x)*1ll*(b+x)/i);
			x=(a+(v/i)-1)/(v/i)*(v/i)-a;
			minn=min(minn,(a+x)*1ll*(b+x)/(v/i));
		}
	}
	printf("%lld\n",minn);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		did();
	}
}
