#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18+1;
long long c,t,a,b;
long long gcd(long long x,long long y){
	if(x==0){
		return y;
	}
	else{
		return gcd(y%x,x);
	}
}
void Main(){
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	long long cha=b-a;
	if(cha==0){
		cout<<a<<"\n";
		return;
	}
	long long ans=inf;
	for(long long i=1;i*i<=cha;i++){
		if(cha%i!=0){
			continue;
		}
		// i
		long long x=(a%i==0?0:i-a%i);
		long long na=a+x;
		long long nb=b+x;
		long long g=gcd(na,nb);
		if(g==1&&i!=1){
			continue;
		}
		long long nans=na/g*nb;
		ans=min(ans,nans);
		// cha/i
		int I=cha/i;
		long long X=(a%I==0?0:I-a%I);
		long long Na=a+X;
		long long Nb=b+X;
		long long G=gcd(Na,Nb);
		if(G==1){
			continue;
		}
		long long Nans=Na/G*Nb;
		ans=min(ans,Nans);
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		Main();
	}
	return 0;
}