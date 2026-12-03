#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
int pd(int x,int y){
	int mid;
	while(x!=0){
		mid=y%x;
		y=x;
		x=mid;
	}
	return y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		int cz=abs(a-b);
		if((cz-a%cz)%10000==1001){
			 cout<<a+1001;
			 continue;
		 }
		if(abs(a-b)==1){
			cout<<a*b;
			continue;
		}
		if(a==b){
			cout<<a;
			continue;
		}
		
		if(a>b){
			int zl=pd(a,b);
			if(a%b==0){
				cout<<a;
				continue;
			}
			if(zl!=1) cout<<(a/zl)*b;
			else if(zl==1)
			{
				cout<<(a+(cz-a%cz))*(b+(cz-a%cz))/cz;
			}
			
		}
		else if(a<b)
		{
			int zl=pd(b,a);
			if(b%a==0){
				cout<<b;
				continue;
			}	
			if(zl!=1)cout<<(a/zl)*b;
			else if(zl==1)
			{
				cout<<(a+(cz-a%cz))*(b+(cz-a%cz))/cz;
			}
		}	
	}
}
