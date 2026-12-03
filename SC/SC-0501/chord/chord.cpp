#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long id,t;
	cin>>id>>t;
	while(t--){
		vector<long long>v;
		long long a,b,c;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		c=b-a;
		long long an,k=0;
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
				v.push_back(i);
				v.push_back(c/i);
			}
		}
		sort(v.begin(),v.end());
		for(long long x:v){
			if(a<=x){
				an=x+c;
				k=1;
				break;
			} 
		}
		if(k==0){
			if(c==0){
				an=a;
			}else{
				long long s=(a+c-1)/c;
				an=s*(s+1)*c;				
			}
		} 
		cout<<an<<'\n';
	}
	return 0;
}
/*
x>=0
2 100
g*a g*b
c=a-b
ck1 ck2
g*c*k1*k2
c+a
b<a

*/