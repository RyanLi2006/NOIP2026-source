#include<bits/stdc++.h>
using namespace std;
unsigned long long c,t,a,b;
long long gongyueshu(long long x,long long y){
	while(y!=0){
		int h;
		h=x%y;
		x=y;
		y=h;
		return x;
	}}
long long zhishu(long long x){
	for(long long i=2;i<x;i++){
		if(x>0){
			if(x%i==0){
			return 0;
		}else return 1;
	}
	if(x<=0){
		return 0;
	}
		}
	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a-b==1||a-b==-1){
			cout<<a*b;
//			cout<<"a";
		}
		
		if(a==b){
			cout<<a;
//			cout<<b;
		}
		
		if((zhishu(a-b)==1||zhishu(b-a)==1)&&(a-b!=1)&&(a-b!=-1)&&a!=b){
//			cout<<a<<"hhh"<<b<<"hhh"<<zhishu(a-b); 
	        long long  s=max(a,b)-min(a,b)-min(a,b);
			cout<<max(a,b)+s;
//			cout<<"s";
		}
		
//		else{if(b!=a){
//			for(long long i=1;i>=1;i++){
//				a=a+i;
//				b=b+i;
//				if(a%b==0||b%a==0)break;
//		}cout<<max(a,b);
//			}
//		}	

if(t!=0)cout<<endl;
		}
		return 0; 
	}


	
	
	
	

