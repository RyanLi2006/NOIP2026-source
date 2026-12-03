#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ans;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
long long func(long long x,long long a){
	long long p=x,add=1e15;
	for(int i=1;i*i<=x;i++){
		if(p%i==0){
			long long sp=i,bp=p/i;
//			cout<<"now:"<<sp<<" "<<bp<<endl;
			if(sp>=a)add=min(add,sp-a);
			if(bp>=a)add=min(add,bp-a); 
//			cout<<"new_add"<<add<<endl;
		}
	}
	return add;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long detla=llabs(a-b);
		if(detla==0){
			cout<<a<<endl;
			continue;
		}
		else{
			if(detla<a){
				if(a%detla!=0){
					long long val=detla-(a%detla);
					a+=val;
					b+=val;
				}
				ans=lcm(a,b);
			}else{
				long long val=func(detla,a);
				a+=val;
				b+=val;
				ans=lcm(a,b);
			}
		}
		cout<<ans<<endl; 
	}
	return 0;
}

