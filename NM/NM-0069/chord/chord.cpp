#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%ld%ld",&a,&b);
		if(a>b) swap(a,b);
		int d=b-a;
		if(b%a==0) cout<<b<<endl;
		else if(d==1) cout<<(a*b)/__gcd(a,b)<<endl;
			else{
				int g;
				for(int i=1;i<=d;i++){
					if(d%(a+i)==0||(a+i)%d==0){
						g=i;
						break;
					}
		}
				a+=g;
				b+=g;
				cout<<(a*b)/__gcd(a,b)<<endl;
			}
			
		}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
