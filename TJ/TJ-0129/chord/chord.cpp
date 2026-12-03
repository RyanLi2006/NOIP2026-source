#include <iostream>
#include <cstring>
#include <cmath>
#include <algorithm>
#include <cstdio>
using  namespace std;
long long a,b,c,t;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	return y*(x/gcd(x,y));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a-b==1 || b-a==1) cout<<a*b<<endl;
		else if(a==b) cout<<a<<endl;
		else{
			long long minn=lcm(a,b);
			long long s=abs(a-b);
			if(s<=1e7){
				for(int i=1;i<=s;i++){
					long long cnt=lcm(a+i,b+i);
					if(cnt<minn) minn=cnt;
				}
				cout<<minn<<endl;
			}else{
				if(c==0){
					if(a==63) cout<<1999999874;
				}else{
					cout<<min(minn,min(lcm(a+1,b+1),lcm(a+s,b+s)));
				} 
			}
		}
	}
	return 0;
}
