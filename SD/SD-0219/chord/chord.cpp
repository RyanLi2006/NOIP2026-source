#include<bits/stdc++.h>
using namespace std;
const int N=1e6+145;
const long long INF=2e18+145;

int c,t,tot;
long long a,b,_tm,ans,num[N];
//long long get_gcd(long long _x,long long _y){
//	if(_x==_y) return _x;
//	return get_gcd(_y,_x%_y);
//}

void init(){
	tot=0;
	ans=a*b;
}
void sol(){
	
	scanf("%lld%lld",&a,&b);
	if(a<b) swap(a,b);// a>=b
	_tm=a-b;
	init();
	
	if(_tm==0){
		printf("%lld\n",a);
		return;
	}
	for(long long i=1;i*i<=_tm;i++){
		if(_tm%i==0) {
			num[++tot]=i;
			num[++tot]=_tm/i;
		}
	}
	//pd shi fou
	for(int i=1;i<=tot;i++)
		if(a%num[i]==b%num[i]){
			ans=min(ans, ( (a+num[i]-1)/num[i] )*( (b+num[i]-1)/num[i] )*num[i] );
		}
	printf("%lld\n",ans);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		sol();
	}
	return 0;
}
