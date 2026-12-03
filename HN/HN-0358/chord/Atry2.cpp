#include<bits/stdc++.h>
using namespace std;
/*
inline int gcd(int x,int y){
	if(x%y==0){return y;}
	return gcd(y,x%y);
}
inline int gcd(int x,int y){
	if(x%y==0){return y;}
	if(x>y){return gcd(y,x-y);}
	return gcd(y,x);
}
*/
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		long long mini=4e18;
		int minid=0;
		for(int i=0;i<=abs(a-b);i++){
			long long w=(long long)(a+i)/__gcd(a+i,b+i)*(b+i);
			if(w<mini){
				mini=w;
				minid=i;
			}
		}
//		cout<<mini<<"\n";
		cout<<mini<<" "<<minid<<" mini minid\n";
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
