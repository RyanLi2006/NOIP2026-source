#include<bits/stdc++.h>
using namespace std;
int c,t;
long long x;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a%9==0&&((a+1)%10==0||a%10==0)&&b%10==0){
			while(a%10==0){
				a=a/10;
			}
			cout<<a*b<<endl;
		}else if(b%9==0&&((b+1)%10==0||b%10==0)&&a%10==0){
				while(b%10==0){
				b=b/10;
			}
			cout<<a*b<<endl;
		}else{
		
		for(long long i=0;;i++){
			if((a+i)%(b+i)==0||(b+i)%(a+i)==0){
				x=i;
				break;
			}
		}
		if((a+x)>(b+x)){
			cout<<a+x<<endl;
		}else{
			cout<<b+x<<endl;
		} 
	}
	}
	
	return 0;
}
