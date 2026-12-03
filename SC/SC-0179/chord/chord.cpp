#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t,c;
	cin>>c>>t;
	int a,b;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		for(int i=a;i<b*2;i++){
			if(i==a){
				continue;
			}
			if(a==b%i){
				cout<<(long long)(ceil(1.0*b/i)*i)<<"\n";
				goto u;
			}
		}
		cout<<1LL*a*b<<"\n";
		u:;
	}
	return 0;
} 
/*
0 1
63 1000000000
*/