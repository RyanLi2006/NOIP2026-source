#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			int c=0;
			c=a;a=b;b=c;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		else if(a<=1000&&b<=1000){
			int bol=0;
			for(int i=1;i<=a*b;i++){
				if((a+i)%(b+i)==0){
					cout<<a+i<<endl;
					bol=1;
					break;
				}
			}
			if(bol==0) cout<<a*b<<endl;
		}
		else{
			cout<<(a-b)*(a/(a-b)+1)<<endl;
		}
		a=0;b=0;
	}
	return 0;
}
