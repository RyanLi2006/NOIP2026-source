#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d,k;
bool sp(long long x){
	for(int i=2;i<=x/i;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
long long gcd(long long t,long long f){
	if(f!=0) return gcd(f,t%f);
	else return t; 
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		d=0;
		cin>>a>>b;
		if(a-b>=0) k=a-b;
		else k=b-a;
		if(a==1||b==1||k==1) d=a*b;
		else{
			if(k==0) d=a; 
			else if(sp(k)){
				if(a%k!=0){
					b=(k-a%k)+b;
					a=(k-a%k)+a;
				}
				d=(a/gcd(a,b))*(b/gcd(a,b))*gcd(a,b);
			}
		}
		cout<<d<<endl;
	} 
	return 0;
 } 

