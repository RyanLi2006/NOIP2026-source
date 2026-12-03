#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
long long s(long long x,long long y){
	return x/gcd(x,y)*y;
}
bool pri(long long x){
	if(x<=1)return 0;
	if(x%2==0&&x>2)return 0;
	for(int i=3;i<=sqrt(x);i+=2){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long minn=s(a,b);
		long long r=abs(a-b),pos=1;
		if(!pri(r)){
			while(pos<=r){
				minn=min(minn,s(pos+a,pos+b));
				pos++;
			}
		}
		else{
			while(pos*r<max(a,b))pos++;
			minn=min(minn,pos*r);
		}
		cout<<minn<<endl;
	}
}
