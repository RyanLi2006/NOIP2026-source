#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a/b<2){
			int s=a*b/gcd(a,b);
			int A=a,B=b;
			if(b%(a-b)){
				B=B+(a-b-(b%(a-b)));
				A=A+(a-b-(b%(a-b)));
			}
			int g=A*B/gcd(A,B);
			cout<<min((int)s,(int)g)<<endl;
			continue;
		}
		int f=0;
		for(int i=1;i<=100000;i++){
			if((a+i)%(b+i)==0){
				cout<<a+i<<endl;
				f=1;
				break;
			}
		}
		if(f){
			continue;
		}
		for(int i=100000;i>1;i--){
			if(a-i*b<0){
				continue;
			}
			if((a-i*b)%(i-1)==0){
				cout<<a+(a-i*b)/(i-1)<<endl;
				f=1;
				break;
			}
		}
		if(f){
			continue;
		}
	}
	
	
	
	
	
	
	
	
	return 0;
}


































