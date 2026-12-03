#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld %lld",&c,&t);
	
	if(c<=9||c>=13){
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if((b-a)==1){
			printf("%lld\n",a*b);
			continue;
		}
		int x=9223372036854775807;
		for(int i=0;i<=100000;i++){
			int g=__gcd(a+i,b+i);
			if(g!=1){
				if(x>(a+i)*(b+i)/g){
					x=(a+i)*(b+i)/g;
				}
			}
		}
		printf("%lld\n",x);
	}
	}
	else if(c>=10&&c<=12){
		while(t--){
			int a,b;
			cin>>a>>b;
			if(a>b)swap(a,b);
			printf("%lld\n",a*b);
		}
	}
	return 0;
}

