#include<iostream>
#include<cstdio>

#define int long long

using namespace std;



void work(){
	int a,b,ans=0;
	scanf("%lld%lld",&a,&b);
	
	
	if(a<b)swap(a,b);
	
	if(a%b==0){
		printf("%lld\n",a);
		return;
	}
	
	int c=a-b;
	int k=b/c;
	if(b%c!=0)k++;
	int x=k*c-b;
	
//	printf("%lld %lld\n",c,k);
	for(int i=1;i*b<=k*c;i++){
		if((k*c)%i!=0)continue;
		x=min(x,(k*c)/i-b);
//		printf("%lld %lld\n",i,x);
	}
	
	
	printf("%lld\n",k*(a+x));
}

signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	
	scanf("%lld%lld",&c,&t);
	
	while(t--){
		work();
	}
	
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/

