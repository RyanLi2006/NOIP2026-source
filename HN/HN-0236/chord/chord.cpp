#include <bits/stdc++.h>;
using namespace std;
int c,t;
long long f(long long a,long long b){
	long long n,k=a,p=b;
	while(p%k!=0){
		long long tmp=k;
		k=p%k;
		p=tmp;
	}
	n=a*b/k;
	return n;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdin);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			long long tmp=a;a=b;b=tmp;
		}
		if(b-a==1){
			long long ans=a*b;
			cout<<ans<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		long long ans=f(a,b),op;
		for(int i=b-a;i>=1;i--){
			op=f(a+i,b+i);
			if(op<ans){
				ans=op;
			}
		}
		cout<<ans<<endl;
	}
	
	
	
	
	return 0;
}
