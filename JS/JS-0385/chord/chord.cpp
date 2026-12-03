#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		long long a,b;
		cin>>a>>b;
		long long n=max(a,b);
		long long m=min(a,b);
		long long x=n-m;
		if(x==1 or m==1){
			cout<<n*m<<endl;
			continue;10
		}
		bool tf=true;
		for(long long j=0;j<=x;j++){
			if((n+j)%(m+j)==0){
				cout<<n+j<<endl;
				tf=false;
				break;
			}
		
		}
		if(tf){
			cout<<n*m<<endl;
		}
	}
	return 0;
}
