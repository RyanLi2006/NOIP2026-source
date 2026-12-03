#include<bits/stdc++.h>
using namespace std;
long long find(long long s,long long z){
	long long i=2,m=s,fl=1;
	while(i*i<=s){
		while(m%i==0){
		if(m/i<z){
			fl=0;break;
		}
			m/=i;
		}if(fl==0)break;i++;
	}
	return m;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cc,t;
	cin>>cc>>t;
	while(t--){
	long long a,b;
	cin>>a>>b;
	//ÌØÅÐ£¡ 
	if(a>b)swap(a,b);
	if(a==b){
	cout<<a<<endl;	continue;
	}
	if(b-a==1){
		cout<<a*b<<endl;
		continue;
	}
	if(b%a==0){
		cout<<b<<endl;
		continue;
	}
	
	long long c=b-a;
	if(a<c){
		long long p=find(c,a);
		a=p;
		b=p+c;
	}
	else{
		long long k;
		if(a%c==0)k=a/c;
		else k=a/c+1;k*=(b-a);
		a=k;b=k+c;
	}
	long long ans=a*b/__gcd(a,b);
	cout<<ans<<endl;
	}
	return 0;
}
