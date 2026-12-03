#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
int main(){
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long c=abs(a-b);
		if(c==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(c==0){
			cout<<a<<"\n";
		}else{
			if(c<min(a,b)){
				long long d=(min(a,b)/c)+1;
				if(min(a,b)%c==0){
					d--;
				}
				cout<<d*(d+1)*c*c/__gcd(c*d,c*(d+1))<<"\n";
			}else{
				long long m=min(a,b),ans=a*b;
					for(int i=1;i*i<=c;i++){
						if(c%i==0&&(c/i)+c>=max(a,b)){
							ans=min(ans,(c/i)+c);
						}
					}
				cout<<ans<<"\n";
			} 
			
		}
	}
	
} 
