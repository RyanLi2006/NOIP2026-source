#include<bits/stdc++.h>
using namespace std;

long long chk(long long a,long long b,long long w){
	//cout<<"checking a="<<a<<" b="<<b<<" w="<<w<<"\n";
	long long c=b-a;
	//cout<<"c="<<c<<"\n";
	long long lambda=b/w;
	if(b%w!=0)lambda++;
	//cout<<"lambda="<<lambda<<"\n";
	//cout<<"ans:"<<lambda*(lambda*w-c)<<"\n";
	return lambda*(lambda*w-c);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	for(int RP=1;RP<=T;RP++){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			int t=a;
			a=b;
			b=t;
		}
		long long c=b-a;
		long long ans=a*b;
		if(c==0)ans=a;
		//cout<<"a="<<a<<" b="<<b<<" c="<<c<<"\n";
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,chk(a,b,i));
				ans=min(ans,chk(a,b,c/i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
