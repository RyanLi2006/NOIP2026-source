#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int x,t;
	cin>>x>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		else if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		long long ans1=1000000000000000009,ans2=0;
		for(int i=9;i>=1;i--){
			long long x=pow(10,i);
			if(ans1!=1000000000000000009) break;
			if(b%x==a%x){
				if(b%x==0) ans1=a*b/__gcd(a,b);
				else{
					long long a_nnow=((long long)(a/pow(10,i))+1)*pow(10,i);
					long long b_nnow=((long long)(b/pow(10,i))+1)*pow(10,i);
					ans1=a_nnow*b_nnow/__gcd(a_nnow,b_nnow);
				}
			}
		}
		long long b_now=(b/(b-a)+(b%(b-a)!=0))*(b-a);
		long long a_now=a+b_now-b;
		ans2=b_now*a_now/__gcd(a_now,b_now);
		cout<<min(ans1,ans2)<<endl;
	} 
	return 0;
}
