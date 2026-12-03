#include <iostream>
#include <cstdio>
#include <utility>
#include <algorithm>
#include <cmath>
#include <climits>
using namespace std;
long long a,b;
int c,t;
long long opt1(long long x,long long y){
	long long i;
	for(i=1;1ll*i*i<=y;i++){
		if(y%i==0&&x<=i) return i+y;//让x变成i
		//i从小到大 
	}
	i--;
	for(;i>=1;i--){
		if(y%i==0&&x<=(y/i)) return y/i+y;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		//a<b
		if(a==b||b%a==0){
			cout<<b<<"\n";
		}
		else if(b-a>a){
			long long ans=opt1(a,b-a);//
			cout<<ans<<"\n";
		}
		else{
			//900000001 999999991
			//
			//10999998900
			long long op;
			if(a%(b-a)==0) op=a/(b-a);
			else op=a/(b-a)+1;//
			long long ans=1ll*op*(op+1)*(b-a);
			cout<<ans<<'\n';
		}
	}
	
	return 0;
} 
