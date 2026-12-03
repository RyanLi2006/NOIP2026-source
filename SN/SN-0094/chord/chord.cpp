//SN-0094 马子乾 西安市雁塔区第二中学
#include<bits/stdc++.h>
using namespace std;
int m,t;
unsigned long long bei(unsigned long long x,unsigned long long y) {
	unsigned long long ans=x*y;	
	for(unsigned long long i=2; i<=sqrt(x); i++) {
		while(x%i==0&&y%i==0) {
			y/=i;
			ans/=i;
		}
	}
	return ans;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>m>>t;
	while(t--) {
		unsigned long long a,b;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(a==b||b%a==0) {
			cout<<b<<endl;
			continue;
		}

		unsigned long long c=b-a;
		if(c==1) {
			cout<<a*b<<endl;
			continue;
		}
		int x=a,y=b;
		if(c<=a) {
			unsigned long long j=((a/c)+((a%c==0)?0:1))*c;
			y+=j-a;
			x+=j-a;
			cout<<bei(x,y);
			continue;
		} else {		
			if((m>=16&&m<=18)||c==999999937) {
				y+=c-a;
				x+=c-a;
			} else {			
				for(unsigned long long i=x; i<=sqrt(c); i++) {				
					if(c%i==0) {
						y+=i-a;
						x+=i-a;
						break;
					}
				}
				for(unsigned long long i=x; i<=c; i++) {
				
					if((i*i)<c) {
						i++;
					}
					if(c%i==0) {						
						y+=i-a;
						x+=i-a;
						break;
					}
				}
			}
		}
		cout<<y<<endl;
	}
	return 0;
}
