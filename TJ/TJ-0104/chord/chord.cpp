#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
long long mis;
long long tmp1;
long long i;
long long tmp2;
long long gcd(long long a,long long b){
	return a==0?b:gcd(b%a,a);
}
long long lcm(long long a,long long b){
	return a/gcd(a,b)*b;
}
bool check(long long x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		mis=lcm(a,b);
		if(a==b){cout<<a<<endl;continue;}
		else if(a-b==1){cout<<mis<<endl;continue;}//特a 
		else if(check(a-b)==1){//特c 
			tmp1=a-b;
			i=1;
			while(tmp1*i<a){i++;}
			cout<<tmp1*i<<endl;continue;
		}
		else{
			for(long long i=1;i<=10000000;i++){//常规 
				tmp2=lcm(a+i,b+i);
				if(tmp2<mis)mis=tmp2;
			}
			cout<<mis<<endl;continue;
		}
		
	}
	return 0;
}
