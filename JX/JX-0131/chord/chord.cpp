#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,l;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		long long m=max(a,b),n=min(a,b),h=m-n;
		for(long long i=0;i<=h;i++){
		     if(h%(n+i)==0){
				 cout<<(m+i)<<endl;
				 i+=h+1;
			 }
			 else if((n+i)%h==0){
				 cout<<(n+i)*(m+i)/h<<endl;
				 i+=h+1;
			 }
		}
	}
	return 0;
}
