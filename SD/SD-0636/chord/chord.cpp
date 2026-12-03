#include<bits/stdc++.h>
using namespace std;
const int N=100+5;
long long a[N],b[N];
int c,t;
long long gcd(long long x,long long y){
	long long m=max(x,y),n=min(x,y);
	long long p=n;
	while(m%p!=0||n%p!=0){
		p--;
	}
	return m*n/p;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
	cin>>a[i]>>b[i];	
	long long a1=max(a[i],b[i]),b1=min(a[i],b[i]);
		if(a1%b1==0)
			cout<<a1<<endl;
		else if(a1-b1==1)
			cout<<a1*b1<<endl;
//		if(a1-b1==1){
//			cout<<a[i]*b[i]<<endl;
//			break;
//		}
		else{
			long long minn=gcd(a1,b1),l=minn;
//			while(minn>=l){
//				a1++,b1++;
//			minn=min(minn,gcd(a1,b1)); 
//			}
		for(long long j=1;j<=a1-b1;j++){
			a1++,b1++;
			minn=min(minn,gcd(a1,b1)); 
			if(minn<=gcd(a1,b1))
			continue;
		}
		cout<<minn<<endl;
		}	
	}
	return 0;
} 
