#include<bits/stdc++.h>
using namespace std;
int gcd(int n,int m){
	int g=0;
	for(int i=2;i<=n;i++){
		if(n%i==0&&m%i==0){
			g=i;
		}
	}
	return g;
}
int main(){
	freopen(std.in,"r","chord.in");
	freopen(std.out,"w","chord.out");
	int c,t;
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		int a,b,flag=0;
		long long min=1e9;
		cin>>a>>b;
		if(a>b)swap(a,b);
		for(int i=0;i<=b;i++){
			if(a==1){cout<<b<<endl;flag=1;break;}
			if(b-a==1){cout<<a*b<<endl;flag=1;break;}
			if((b+i)%(a+i)==0){
				cout<<b+i<<endl;
				flag=1;
				break;}
			int in=gcd(a,b);
			if(min>a*b/in)
			min=a*b/in;
		}
		if(flag==0)cout<<min<<endl;
		
	}
	return 0;
}
