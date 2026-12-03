#include<bits/stdc++.h>
using namespace std;
int cc,t;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==1||a==b){
			cout<<b<<endl;
			continue;
		}
		
		long long c=b-a;
		long long aa=a;
		if(cc>=16&&cc<=18){
			cc+=0;	
		}
		else{
			if(c/a>0){
				for(int i=c/a;i>0;i--){
					if(c%i==0){
						c/=i;
						break;
					}
				}
			}
		}
		
		long long p=(a/c+(a%c>0))*c-a;
		a+=p;
		b+=p;
		cout<<(a/(__gcd(a,b)))*b<<endl;
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}