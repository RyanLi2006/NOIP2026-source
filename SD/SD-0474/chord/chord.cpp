#include<bits/stdc++.h>
using namespace std;
long long c,T,x,y;
long long gcd(long long a,long long b){
	if(!b){
		return a;
	}
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>x>>y;
		if(y>x){
			swap(x,y);
		} 
		if(c<=9){
			long long ss=x*y/gcd(x,y);
			for(long long i=0;i<=10005;i++){
				ss=min(ss,(x+i)*(y+i)/gcd(x+i,y+i));
			}
			cout<<ss<<"\n"; 
		}
		else if(c<=12){
			cout<<x*y<<"\n";
		}
		else if(c<=15){
			long long ss=x*y/gcd(x,y);
			for(long long i=0;i<=x-y;i++){
				ss=min(ss,(x+i)*(y+i)/gcd(x+i,y+i));
			}
			cout<<ss<<"\n";
		}
		else if(c<=18){
			long long ss=x*y/gcd(x,y);
			if(x-y==2){
				cout<<min(ss,(x+1)*(y+1)/gcd(x+1,y+1));
			}
			else{
				cout<<(x-y)*2<<"\n";
			}
		}
		else{
			cout<<(x-y)*2<<"\n";
		}
	}
	return 0;
}
