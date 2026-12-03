#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(b!=0){
		return gcd(b,a%b);
	}
	return a;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a-b==1||a-b==-1){
			cout<<a*b<<endl;
		}else if(a==b){
			cout<<a<<endl;
		}else if(a%b==0||b%a==0){
			cout<<max(a,b)<<endl;
		}else{
			if(a>b){
				int x,k;
				x=a-b;
				int m;
				m=b/x;
				k=m*x+x;
				if(x/b!=0){
				if(x%(x/b)==0){
					k=x/(x/b);
				}
				}
				cout<<k*(k+x)/gcd(k,k+x)<<endl;
			}else{
				int c;
				c=a;
				a=b;
				b=c;
				int x,k;
				x=a-b;
				int m;
				m=b/x;
				k=m*x+x;
				if(x/b!=0){
				if(x%(x/b)==0){
					k=x/(x/b);
				}	
				}
				
				cout<<k*(k+x)/gcd(k,k+x)<<endl;
			}
		}
	}
	return 0;
} 
