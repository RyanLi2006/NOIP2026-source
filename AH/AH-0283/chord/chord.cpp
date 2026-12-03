#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b){
	long long r=1;
	while(r){
	if(a<b){
		r=b%a;
		b=r;
	}
	else if(a>b){
		r=a%b;
		a=r;
	}
	else if(a==b){
		r=0;
	}
}
if(a>b)
{
	return a;
}
else{
	return b;
}
}
long long lcm(long long a,long long b){
	long long x;
	x=(a*b)/(gcd(a,b));
	return x;
}
		

int main(){
cin.tie(nullptr);
cout.tie(nullptr);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
int c;
int t;
cin>>c;
cin>>t;
for(int i=0;i<t;i++){
	long long a;
	long long b;
	cin>>a;
	cin>>b;
	if((a-b)==1||(b-a)==1)
	{
		cout<<a*b;
	}
	else{
		long long x=lcm(a,b);
		for(long long j=1;j<max(a,b);j++)
		{
			long long p=lcm(a+j,b+j);
			if(p<x)
			{
				x=p;
			}
		}
		cout<<x;
	}
	cout<<endl;
}
return 0;
}
