#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long a,b,d,i;
	int c,t;
	cin>>c>>t;
	long long minn;
	while(t--){
		cin>>a>>b;
		d=abs(a-b);
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		minn=1000000000000000002; 
		for(i=1;i*i<=d;i++){
			if(d%i==0){
				minn=min(((a+i-1)/i)*((b+i-1)/i)*i,minn);
				i=d/i;
				minn=min(((a+i-1)/i)*((b+i-1)/i)*i,minn);
				i=d/i;
			}
		} 
		cout<<minn<<"\n";
	}
	return 0;
} 
