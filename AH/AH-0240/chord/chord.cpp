#include<bits/stdc++.h>
using namespace std;
//const long long N=;
long long c,t;
//long long flag[N];
//void prime(){
	

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)
			swap(a,b);
		long long t=b-a;
		if(t==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a>=t){
			long long sumn=a/t;
			long long num=(sumn+1)*(sumn+2);
			num*=t,num*=t;
			for(long long i=(sumn+1)*t;i<=(sumn+1000000)*t;i+=t)
				num=min(num,(i)*(i+t)/(__gcd(i,i+t)));
			cout<<min(num,a*b)<<"\n";
		}
		else{
			long long k=t/a;
			long long num;
			if(t-(t/k)*k==0)
				num=t/k*(k+1);
			else
				num=t*2;
			cout<<num<<"\n";
		}
	}
}
