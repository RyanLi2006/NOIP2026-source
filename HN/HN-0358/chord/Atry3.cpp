#include<bits/stdc++.h>
using namespace std;
#define int long long

inline int gcd(int x,int y){
	if(x%y==0){return y;}
	return gcd(y,x%y);
}
/*
inline int gcd(int x,int y){
	if(x%y==0){return y;}
	if(x>y){return gcd(y,x-y);}
	return gcd(y,x);
}
*/
inline bool pd(int x,int y){return ((x%y==0)||(y%x==0));}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		long long mini=(long long)a/gcd(a,b)*b;
		int minid=0,lim=abs(a-b);
		//lim=10000000000;
		for(int i=0;i<=lim;i++){
			if(!pd(a+i,b+i)){continue;}
			long long w=(long long)(a+i)/gcd(a+i,b+i)*(b+i);
			if(w<mini){
				mini=w;
				minid=i;
				if(mini==10999998900ll){break;}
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
