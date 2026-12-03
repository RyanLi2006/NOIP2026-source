#include<iostream>
#include<cstdio>
#include<algorithm>

#define int long long

using namespace std;

const int M=5e5+5;

int a[M],x[M];

int f[2];

void work(){
	int n,q;
	scanf("%lld%lld",&n,&q);
	
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	
	x[n+1]=1e9+5;
	x[0]=-(1e9+5);
	
	while(q--){
		int b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		
		if(y>x[n]){
			printf("%lld ",b);
			continue;
		}
		
		int now=lower_bound(x+1,x+n+1,y)-x,id;
		if(now==0)now=1;
		
//		printf("->2- %lld %lld\n",y,now);
		
		f[1]=now-1;
		f[0]=now;
		
//		printf("->1- %lld %lld %lld\n",f[1],f[0],now);
		
		int sign=1,sum=0;
		
		while(true){
			if(r<=0)break;
			int nxt=f[sign]+(sign==1?1:-1);
			
			if(nxt>n||nxt<1)break;
			
			if(abs(y-x[nxt])>r)break;
			
			r-=abs(y-x[nxt]);
			y=x[nxt];
			
			if(b>=a[nxt]){
				b+=a[nxt];
				f[sign]=nxt;
				sum=0;
			}else{
				if(sum>=2)break;
				sign^=1;
				sum++;
			}
		}
		
		printf("%lld ",b);
	}
	
	printf("\n");
} 

signed main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	
	scanf("%lld%lld",&c,&t);
	
	while(t--){
		work();
	}
	
	return 0;
}


/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/






