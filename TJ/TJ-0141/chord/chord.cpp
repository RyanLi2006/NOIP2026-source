#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;

void ssr(long long a,long long b){
	for(long long i=0;i<=max(a,b)-min(a,b);i++){
		if(max(a+i,b+i)%min(a+i,b+i)==0){
			cout<<max(a+i,b+i)<<'\n';
		}
	}cout<<a*b<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a>>b;
		if(a==1||b==1){
			if(a==1){
				cout<<b<<'\n';
			}else{
				cout<<a<<'\n';
			}
		}else if(abs(a-b)==1){
			cout<<a*b<<'\n';
		}else if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<'\n';
		}else{
			ssr(a,b);
		}
	}
	return 0;
}
