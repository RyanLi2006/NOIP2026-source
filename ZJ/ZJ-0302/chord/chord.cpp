#include<bits/stdc++.h>
using namespace std;
long long a,b,c,x,y;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y);
}
long long solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0) return b;
	y=b-a;
//	cout<<a<<' '<<b<<' '<<y<<"* ";
	if(a>y){//把a加到y的倍数 
		long long x=(a+y-1)/y*y-a;
		return (a+x)*(b+x)/gcd(a+x,b+x);
	}
	stack<long long>s;
	for(int i=1;i*i<=y;i++){
		if(y%i) continue;
		if(i>=a){
			x=i-a;
			return i*(b+x)/gcd(i,b+x);
		}
		s.push(y/i);
	}
	while(!s.empty()){
		x=s.top()-a;
		s.pop();
		if(x>=0) return (a+x)*(b+x)/gcd(a+x,b+x);
	}
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t=1;
	cin>>c>>t;
	while(t--) cout<<solve()<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
