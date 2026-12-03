#include<bits/stdc++.h>
using namespace std;
unsigned long long gcd(unsigned long long a,unsigned long long b){
	if(a%b==0)return b;
	gcd(b,a%b);
}
unsigned long long bei(unsigned long long a,unsigned long long b){
	return a*b/gcd(a,b);
}
bool check(unsigned long long a){
	for(unsigned long long i=2;i<=sqrt(a);i++){
		if(a%i==0)return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		unsigned long long a,b;
		cin>>a>>b;
		if(a>b){
			unsigned long long temp;
			temp=a;
			a=b;
			b=temp;
		}
//		cout<<a<<" "<<b;
		if(b%a==0){
			cout<<b<<endl;
			continue; 
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(check(b-a)){
			unsigned long long temp=b/(b-a);
			cout<<(temp+1)*(b-a)<<endl;
			continue;
		}
		if((b-a)>=a){
//			cout<<(b/a)*(b-a)/(b/a-1)<<endl;
//			continue;
			unsigned long long i=0;
			for(i=0;i<=(b-a);i++){
				if((b-a)%(a+i)==0){
					break;
				}
			}
			cout<<b+i<<endl;
			continue;
		}
		int i=0,g=gcd(a,b);
		while(gcd(a+i,b+i)!=(b-a)){
			i++;
		}
		cout<<bei(a+i,b+i)<<endl;
	}
//	if(check(T))cout<<"a"<<endl;
//	else cout<<"b"<<endl;
	return 0;
}
// 8:34 太好了孩子们是我喜欢的数学题 
// 8:42 好困……
// 9:22 我去给我写不困了 
