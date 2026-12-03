#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int gcd(int a,int b){
	return a%b==0? b:gcd(b,a%b);
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long p=max(a,b),q=min(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		else if(p-q==1){
			long long w=a*b;
			cout<<w<<'\n';
			continue;
		}
		else if(p%q==0){
			cout<<p<<'\n';
			continue;
		}
		else{
			long long ci,sum;
			for(int i=1;i<=9;i++){
				long long k=pow(10,i);
				if(p%k!=q%k){
					ci=i-1;
					break;
				}
				sum=p%k;
			}
			if(sum!=0){
				p+=pow(10,ci)-sum;
				q+=pow(10,ci)-sum;
			}
			if(gcd(p,q)!=1){
				cout<<p/gcd(p,q)*q<<'\n';
			}
			else{
				int x=p-q;
				cout<<2*x<<'\n';
			}
		}
	}
	return 0;
} 
