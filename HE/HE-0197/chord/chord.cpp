#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long fin(int a,int b){
	while(b%a!=0) a++,b++;
	return b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int t=b-a;
		if(t==1) {
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b) {
			cout<<a<<'\n';
			continue;
		}
		if(b%a==0) {
			cout<<b<<'\n';
			continue;
		}
		cout<<fin(a,b)<<'\n';
	}	
	return 0;
} 

