#include<bits/stdc++.h>
using namespace std;
int q,T;
int in(){
	int f=1,ans=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c==45)
			f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		ans=ans*10+c-48;
		c=getchar();
	}
	return f*ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	q=in(),T=in();
	long long a,b,c,t,s;
	while(T--){
		a=in(),b=in();
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		else if(a>b)
			swap(a,b);//a<b
		c=b-a;
		if(c==a){
			printf("%lld\n",b/__gcd(a,b)*a);
			continue;
		}
		else if(c<a){
			t=a/c;
			if(a%c)
				++t;
			a=c*t;b=a+c;
			printf("%lld\n",b/__gcd(a,b)*a);
			continue;
		}
		else{//c>a
			if(c%a==0){
				printf("%lld\n",b);
				continue;
			}
			else{
				s=sqrt(c);
				for(int i=s;i>=1;--i){
					if(c%i==0&&c/i>a){
						a=c/i;b=a+c;
						printf("%lld\n",b/__gcd(a,b)*a);
						break;
					}
				}
			}
		}
	}
	return 0;
}
/*
0 1
999999999 1000000000

*/
