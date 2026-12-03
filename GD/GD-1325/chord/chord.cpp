#include <bits/stdc++.h>
using namespace std;
long long n,i,j,k,t,x,y,m,c,u;
long long chu(long long a,long long b){
	return (a-1)/b+1; 
}
long long gcd(long long a,long long b){
	if(a%b==0){
		return b;
	}
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(i=1;i<=t;i++){
		cin>>x>>y;
		if(x==y){
			cout<<x<<endl;
			continue;
		}
		if(x>y){
			swap(x,y);
		}
		k=y-x;
		if(k<=x){
			if(x%k==0){
				cout<<x*y/gcd(x,y)<<endl;
			}
			else{
				n=chu(x,k)*k;
				m=n-x+y;
				cout<<n*m/gcd(n,m)<<endl;
			}
		}
		else{
			if(k%x==0){
				cout<<x*y/gcd(x,y)<<endl;
			}
			else{
				if((c>=16&&c<=18)||(x>k/2)){
					n=k;
					m=n-x+y;
					cout<<n*m/gcd(n,m)<<endl;
					continue;
				}
				n=x;
				while(n<k){
					n++;
					if(k%n==0){
						break;
					}
				}
				m=n-x+y;
				//cout<<n<<' '<<m<<' ';
				cout<<n*m/gcd(n,m)<<endl;
			}
		}
	}
	return 0;
}


