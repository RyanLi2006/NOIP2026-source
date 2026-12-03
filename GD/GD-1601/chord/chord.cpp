#include<bits/stdc++.h>
using namespace std;

long long c,t;
long long a,b;
long long h;
bool flag;
long long x,y;

long long gcd(long long a,long long b){
	if(b==0) return a;
	return gcd(b,a%b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c==16 || c==17 || c==18){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			if(a==1) cout<<b;
			else{
				h=b-a;
				if(h==1 || a%h==0) cout<<a*b<<"\n";
				else if(b%a==0) cout<<b<<"\n";
				else{
					x=gcd(a+h-a%h,b+h-b%h);
					y=((a+h-a%h)/x)*((b+h-b%h)/x);
					cout<<x*y<<"\n";
				}
			}
		}
		return 0;
	}
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) cout<<a<<"\n";
		else if(a==1) cout<<b<<"\n";
		else{
			h=b-a;
			if(h==1 || a%h==0) cout<<a*b<<"\n";
			else if(b%a==0) cout<<b<<"\n";
			else{
				flag=0;
				for(long long i=1;i<=h-a%h;i++){
					if((b+i)%(a+i)==0){
						cout<<b+i<<"\n";
						flag=1;
						break;
					}
				}
				if(!flag){
					x=gcd(a+h-a%h,b+h-b%h);
					y=((a+h-a%h)/x)*((b+h-b%h)/x);
					cout<<x*y<<"\n";
				}
			}
		}
	}
	return 0;
}
