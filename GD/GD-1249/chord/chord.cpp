#include<bits/stdc++.h>
using namespace std;
int typ,g;
long long a,b,x,s,u,v,y;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&typ,&g);
	while(g--){
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		x=a-b;
		s=a*b/__gcd(a,b);
		for(long long i=1;i*i<=x;i++){
			if(x%i==0){
				y=i;
				u=(a-1)/y+1;
				v=u-x/y;
				s=min(s,u*v/__gcd(u,v)*y);
				y=x/i;
				u=(a-1)/y+1;
				v=u-x/y;
				s=min(s,u*v/__gcd(u,v)*y);
			}
		}
		printf("%lld\n",s);
	}
	return 0;
}
