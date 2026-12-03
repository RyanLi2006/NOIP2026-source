#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,z[10009],zm,p[10009];
long long gcd(long long a1,long long a2){
	while(a1>0){
		long long a3;
		a3=a1;
		a1=a2%a1;
		a2=a3;
	}
	return a2;
}
long long run(){
	if(a==b){
		return 0;
	}
	if(a==1){
		return 0;
	}
	if(b-a==1){
		return 0;
	}
	if(c<=18&&c>=16){
		if((b-a)<a){
			if(a%(b-a)==0){
				return 0;
			}
			else{
				return (a/(b-a)+1)*(b-a)-a;
			}
		}
		else{
			return b-2*a;
		}
	}
	if((b-2*a)<0){
		if(a%(b-a)==0){
			return 0;
		}
		else{
			return (a/(b-a)+1)*(b-a)-a;
		}
	}
	long long mi;
	mi=1e9;
	for(int i=1;i<=10000;i++){
		if((b-a)<a*i){
			break;
		}
		if((b-a)%i==0){
			mi=min(mi,(b-a)/i-a);
		}
		
	}
	return mi;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<=10000;i++){
		for(int j=2;j*i<=10000;j++){
			p[j*i]=1;
		}
	}
	for(int i=1;i<=10000;i++){
		if(p[i]==0){
			zm++;
			z[zm]=i;
			//cout<<i<<endl;
		}
	}
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		long long k;
		k=run();
		a+=k;
		b+=k;
		cout<<a*b/gcd(a,b)<<endl;
	}
} 
