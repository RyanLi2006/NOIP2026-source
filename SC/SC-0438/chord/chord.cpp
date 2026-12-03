#include<bits/stdc++.h>
using namespace std;
long long c,t;
bool zhishu(long long s){
	for(int i=2;i<=sqrt(s);i++){
		if(s%i==0) return 0;
	}
	return 1;
}
long long fun(long long x,long long y){             
	for(int i=1;i<=1000000000;i++){
		long long c=x+i;
		long long b=y+i;
		if(c%b==0){
			return c;
		}
	}	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		long long a,b;
		cin>>a>>b;
		if(a<b){                       
			long long q;
			q=a;
			a=b;
			b=q;
		}
		
		long long cha=a-b;
		if(a==b){                    
			cout<<a<<'\n';
			continue;
		}
		if(a%b==0){                         
			cout<<a<<'\n';
			continue;
		} 
		if(a-b==1){                      
			cout<<a*b<<'\n';
			continue;
		}
		if(zhishu(cha)){                   
		  	cout<<cha*2<<'\n';
			continue;
		}	             
		cout<<fun(a,b)<<'\n';
	}           
	return 0;
}  