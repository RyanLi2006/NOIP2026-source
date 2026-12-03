#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long x,y;
long long s,k,dx;

long long lcd(long long a1,int a2){
	long long x1=a1,y1=a2;
	if(x1>y1)swap(x1,y1);
	while(y1%x1){
		y1=y1%x1;
		if(x1>y1)swap(x1,y1);
	}
	return a1*a2/x1;
	
}
	
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		s=b-a;
		k=s;
		if(k>=a){
			for(long long i=1;i<=sqrt(s)+1;i++){
				if(s%i==0){
					long long i2=s/i;
					if(i>=a)k=min(k,i);
					if(i2>=a)k=min(k,i2);
				}
			}
			dx=k-a;
			x=a+dx;
			y=b+dx;
			cout<<y<<endl;
		}
		else{
			dx=(a+k-1)/k*k-a;
			x=a+dx;
			y=b+dx;
			cout<<k*lcd(x/k,y/k)<<endl;
		}
		
		
	}
	return 0;
}
