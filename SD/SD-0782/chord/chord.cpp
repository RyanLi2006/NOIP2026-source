#include<bits/stdc++.h> 
using namespace std;
long long a,b,c;
void solve(){
	scanf("%lld %lld",&a,&b);
	if(b>a){
		swap(a,b);
	}
	if(a%b==0){
		printf("%lld\n",a);
		return;
	}
	if(2*b>a){
		if(a%(a-b)==0){
			c=a/(a-b);
		}
		else{
			c=a/(a-b)+1;
		}
		printf("%lld\n",c*(b+(a-b)*c-a));
	}
	else{
		c=0x3f3f3f3f3f3f3f3f;
		for(long long i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				if(i>b){
					c=min(c,i-b);
				}
				if((a-b)/i>b){
					c=min(c,(a-b)/i-b);
				}
			}
		}
		printf("%lld\n",a+c);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cc,t;
	scanf("%d %d",&cc,&t);
	while(t--){
		solve();
	}
	return 0;
}
