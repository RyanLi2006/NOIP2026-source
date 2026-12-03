#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	int c,t;
	cin>>c>>t;
	while(t--){
		
	long long a,b,cha;
	cin>>a>>b;
	
	if(a==b){
	cout<<b<<"\n";
	continue;
	} else if(a>b){
		cha=a-b;
	    
		if(cha==1){
		cout<<a*b<<"\n";
		continue;}
		
	if(cha>=b){
		cout<<a+cha-b<<"\n";
		continue;}
		
	if(a>1000){
		cout<<0<<"\n"; 
		continue;}

		for(long long x=1;x<=500;x++){
			b++;
			a++;
			if(a%b==0){
				cout<<a<<"\n";
				break;
			}
		}
		
	} else {
		cha=b-a;
		
		if(cha==1){
		cout<<a*b<<"\n";
		continue;}
		
	if(cha<=a){
		cout<<b+cha-a<<"\n";
		continue;}

	if(b>1000){
		cout<<0<<"\n"; 
		continue;}

		for(long long x=1;x<=500;x++){
			a++;
			b++;
			if(b%a==0){
				cout<<b<<"\n";
				break;
			}
		}
		
	}
   }
	return 0;
}
