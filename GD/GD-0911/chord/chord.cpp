#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool ifp(ll x){
	if(x%2==0)return 0;
	for(int i=3;i*i<=x;i+=2){
		if(x/i==0)return 0;
	}
	return 1; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		int fg=0;
		ll maxx=max(a,b),minn=min(a,b);
		//printf("%lld  %lld\n",maxx,minn);
		if(maxx-minn==1){
			printf("%lld\n",maxx*minn);
			continue;
		}
		if(maxx==minn){
			printf("%lld\n",maxx);
			continue;
		}
		if(maxx%minn==0){
			printf("%lld\n",maxx);
			continue;
		}
	  	if(ifp(maxx-minn)){
			printf("%lld\n",2*(maxx-minn));
			continue;
		}else{
			if(minn*2>maxx){
			//	cout<<1<<'\n';
				for(ll x=0;x<=minn;x++){
					if((minn+x)%(maxx-minn)==0){
						printf("%lld\n",(minn+x)/(maxx-minn)*(maxx+x));
					    break;
					}
				}
				continue;
			}
		for(ll x=0;x<=maxx-minn;x++){
//			printf("%lld\n",(maxx+x)*(minn+x));
//			if((maxx+x)*(minn+x)==10999998900){
//				printf("%lld\n",x);
//			}

			if((maxx+x)%(minn+x)==0){
				printf("%lld\n",maxx+x);
				fg=1;
				break;
			}
		}
			
		}
		if(fg)continue;
		printf("%lld\n",minn*(maxx-minn));
	}
	
	
	
	return 0;
} 
//10999998900-999999991
//9999998909+900000001
//10999998900/10899998910
//10999998900
//99999990*110
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 
1999980000
999990000



*/
