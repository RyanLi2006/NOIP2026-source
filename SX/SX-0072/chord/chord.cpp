#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
inline long long gcd(long long b,long long a){
	if(a==0)return b;
	return gcd(a,b%a);
}
inline long long find1(long long x,long long y){
	long long v = 0;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			if(i>=y)return i+x;
			else if(x/i>=y){
				v = x/i;
			}else{
				return v+x;
			}
		}
	}
	return v+v;
}
inline long long find2(long long x,long long y){
	long long v = (x-1)/y;
	return y*(v/gcd(v,v+1)*(v+1));
}
signed main(){
	freopen("chord4.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a<=a){
			cout<<find2(b,b-a)<<"\n";
		}else{
			cout<<find1(b-a,a)<<"\n";
		}
	}
	return 0;
}