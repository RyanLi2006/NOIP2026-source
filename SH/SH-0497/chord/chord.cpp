#include<bits/stdc++.h>
using namespace std;
int c,T,a,b,d,x;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b){swap(a,b);}
		d=b-a;
		if(!d){
			cout<<b<<'\n';
			continue;
		}
		if(a>d){x=(d-a%d)%d;}
		else{
			x=1e9;
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					if(a<=i){
						x=i-a;
						break;	
					}
					else if(a<=d/i){x=min(x,d/i-a);}
				}
			}
		}
		a+=x,b+=x;
		cout<<1ll*a/__gcd(a,b)*b<<'\n';
	}
	return 0;
} 
