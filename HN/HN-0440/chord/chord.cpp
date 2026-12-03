#include<bits/stdc++.h>
using namespace std;

using i64 = long long ;

int C,T;
int a,b;
int c;
i64 ans;
/*
i64 gcd(i64 x,i64 y){
	return y?gcd(y,x%y):x;
}
*/
void work(int d){
	int k=d-(a%d);
	if(k==d)k=0;
	i64 t=(i64)(a+k)/d*(b+k);
	if(t<ans)
		ans=t;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		ans=1e18;
		scanf("%d%d",&a,&b);
		if(a<b)
			swap(a,b);
		c=a-b;
		if(!c){
			printf("%d\n",a);
			continue;
		}
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			work(i);
			work(c/i);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
