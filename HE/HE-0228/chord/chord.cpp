#include<bits/stdc++.h>
using namespace std;
unsigned long long gong(long long x,long long y){
	
	long long ma=max(x,y),mi=min(x,y);
	long long yu=0,n=ma,m=mi;
	while(1){
		yu=ma%mi;
		if(yu!=0){
			ma=mi;
			mi=yu;
		}
		else{
			break; 
		}
	} 
	return n/mi*m; 
}
 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	long long a,b;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		unsigned long long smer=999999999000000000;
		for(int j=0;j<=10001;j++){
			long long r=a+j;
			long long s=b+j;
			unsigned long long q=gong(r,s);
			
			smer=min(smer,q);
			if(smer==max(r,s)){
				break;
			}
		} 
		cout<<smer<<endl;
	}
	return 0;
} 
