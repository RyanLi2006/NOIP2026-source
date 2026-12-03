#include<bits/stdc++.h>
using namespace std;
 
int c,t;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		long long a1,b1,a,b;
		scanf("%lld%lld",&a1,&b1);
		a=min(a1,b1);
		b=max(a1,b1);
		
		if(a==1){
			printf("%lld",b);
			cout<<endl;
			continue;
		}
		
		else if(b%a==0){
			printf("%lld",b);
			cout<<endl;
			continue;
		}
		
		else if(b-a==1){
			printf("%lld",a*b);
			cout<<endl;
			continue;
		}
		
		else if(b-a>a){
			while(a%b!=0&&b%a!=0){
				a=a+1;
				b=b+1;
			}
			printf("%lld",b);
			cout<<endl;
			continue;
		}
		
		else{
			printf("%lld",a*b);
			cout<<endl;
			continue;
		}
		
	}
	
	return 0;
} 
