#include<bits/stdc++.h>
using namespace std;
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
int main(){
	int c,t,a,b;
	cin>>c>>t>>a>>b;
	int m;
	if(a=b){
		m=a;
		cout<<m;
		return 0;
	}
	else if(a!=b){
	if(b<a||b==1){
		cout<<a;
		return 0;
	}
	else if(a<b||a==1){
		cout<<b;
		return 0;
	}
	else{
	
	for(int x=0;x<10001;x++){
		a=a+x;
		b=b+x;
    if(a<b){
    	if(b%a==0){
		cout<<b;
		return 0;}
		
	 }
	 else if(a>b){
	 	if(a%b==0){
	 	cout<<a;
	 	return 0;}
	 	else{
	 		return 0;
		 }
}
	 }
	}
}
}
