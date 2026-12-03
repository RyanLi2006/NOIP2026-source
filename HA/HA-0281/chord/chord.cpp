#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		long long x=a-b;
		if(x>b){
			for(long long a=x/b;a>=2;a--){
				if(x%a==0){
					x=x/a;
					break;
				}
			}
		} 
		if(a%x!=0){
			long long ch=x-(a%x);
			a+=ch;b+=ch;
		}
		cout<<a*b/gcd(a,b)<<"\n";
	}
	return 0;
}
//9:17通过所有样例 
//0 1
//3 1000000000 
