#include<bits/stdc++.h>
using namespace std;
typedef long long llt;
	llt a,b,g,k,h,minn;
llt lcm(llt c1,llt c2){
	return (c1*c2)/__gcd(c1,c2);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int dicc;
	cin>>dicc;
	int t;
	cin>>t;
	while(t){
		scanf("%lld%lld",&a,&b);
		if(a>b){
			swap(a,b);
		}
		g=b-a;
		if(g==0){
			printf("%lld\n",a); 
		}
		else{
			if(a<=g){
				for(llt i=1;i*i<=g;i++){
					if(g%i==0){
						if(i>=a){
							h=i;
							break;
						}
						else{
							if(g/i>=a){
								h=g/i;
							}
						}
					}
				}
				b+=h-a;
				a=h;
			}
			else{
				k=(a+(g-1))/g*g;
				b+=k-a;
				a=k;
			}
			printf("%lld\n",lcm(a,b));
		}
		t--;
	}
	
	
	
	
	
	return 0;
} 
