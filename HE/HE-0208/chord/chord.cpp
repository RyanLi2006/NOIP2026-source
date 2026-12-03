#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
		}
		else if(a!=b){
			if(a>b){
				int o=a;
				a=b;
				b=o;
			}
			if(b<a*2){
				cout<<a*b<<endl;
			}
			else{
				for(int i=0;i<=a*b;i++){
					if((b+i)%(a+i)==0){
						cout<<b+i<<endl;
						break;
					}
				}
			}
			
		}
	} 
	
	return 0;
}
