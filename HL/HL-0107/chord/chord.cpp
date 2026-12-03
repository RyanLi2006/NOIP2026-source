#include<bits/stdc++.h>
using namespace std;
long long  c,t,a,b;
long long ans;
long long mg(long long m,long long n){
	long long mm=max(m,n),nn=min(m,n),sum=1;
	for(long long i=2;i<=nn;i++){
		if(mm%i==0&&nn%i==0){
			mm/=i;
			nn/=i;
			sum*=i;
		}
	}
	return mm*nn*sum;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<endl;
		}else if(a==b){
			cout<<a<<endl;
		}
		else{
			if(a<=1000&&b<=1000){
				ans=mg(a,b);
				for(long long i=1;i<=10000;i++){
					ans=min(ans,mg((a+i),(b+i)));
					if(mg((a+i),(b+i))==max(a,b)) break;
				}
				cout<<ans<<endl;
			}
			else cout<<mg(a,b)<<endl;
		}
	}
//	cout<<mg(2,4)<<endl;
	return 0;
}
