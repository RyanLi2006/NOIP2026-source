#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int mn;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a)swap(a,b);
		int d=b-a;
		if(d==0||a==1){
			cout<<b<<endl;
			continue;
		}
		if(d==1){
			cout<<a*b<<endl;
			continue;
		}
		if(d<=a){
			a=(a-1)/d+1;
			b=(b-1)/d+1;
			cout<<a*b*d<<endl;
			continue;
		}
		mn=d;
		for(int i=2;i*i<=d;i++){
			if(d%i!=0)continue;
			if(i>=a)mn=min(mn,i);
			if(d/i>=a)mn=min(mn,d/i);
		}
		cout<<b+mn-a<<endl;
	}
	return 0;
}
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999
//
//
//80~90
