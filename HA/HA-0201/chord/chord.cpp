#include<bits/stdc++.h>
using namespace std;
long long n,t;
bool ss(long long a){
	for(long long i=2;i<sqrt(a);i++){
		if(a%i==0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>n>>t;
	while(t--){
		long long a,b,sum,maxx,minn,p=0;
		scanf("%lld%lld",&a,&b);
		if(a>b) maxx=a,minn=b;
		else maxx=b,minn=a;
		sum=a*b;
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		while(a%10==0&&b%10==0) a/=10,b/=10,p++;
		
		if(ss(abs(a-b))){
			sum=a*b;
		}
		for(long long i=0;i<=1000000;i++){
			if((maxx+i)%(minn+i)==0){
//				cout<<maxx+i<<" "<<minn+i<<endl;
				sum=min(sum,maxx+i);
				break;
			}
		}
		cout<<sum;
		while(p--) cout<<0;
		cout<<endl;
	}
	return 0; 
}
//0 4
//1 1
//1000 1
//4 13
//999 1000
