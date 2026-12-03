#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
//		cerr<<"///////////////////\n";
		if(a>b)swap(a,b);
		int k=b-a;
		int p=sqrt(k);
		int mn=(a*b)/__gcd(a,b);
//		cerr<<k<<endl;
		for(int h=1;h<=700000;h++){
			if(k*h<a)continue;
			int x=k*h;
			int y=b+(x-a);
//			cerr<<x*y<<endl;
//			if(x*y>)
			__int128 pt=y;
			pt*=x;
			pt/=__gcd(x,y);
			if(pt>1e18){
				continue;
			}
			int hh=pt;
			if(hh==10999998900){
				cerr<<h<<endl;
			}
			mn=min(mn,hh);
		}
		cerr<<mn<<endl;
		for(int h=1;h<=700000;h++){
			if(h<a)continue;
			int x=h;
			int y=b+(x-a);
			mn=min(mn,x*y/__gcd(x,y));
		}
//		cerr<<mn<<endl;
		for(int i=1;i<=p;i++){
			if(k%i)continue;
			int c=i;
			int d=k/i;
//			cerr<<"//:"<<a<<' '<<c<<' '<<d<<endl;
			if(c>=a){
				int x=c;
				int y=b+(c-a);
//				cerr<<x<<' '<<y<<endl;
				mn=min(mn,x*y/__gcd(x,y));
//				cerr<<"qwq"<<':'<<x<<' '<<y<<' '<<x*y/__gcd(x,y)<<endl; 
			}
			if(d>=a){
				int x=d;
				int y=b+(d-a);
//				cerr<<x<<' '<<y<<endl;
				mn=min(mn,x*y/__gcd(x,y));
//				cerr<<"qwq"<<':'<<x<<' '<<y<<' '<<x*y/__gcd(x,y)<<endl; 
			}
		}
		cout<<mn<<'\n';
	} 
	return 0;
}
/*
糟了
A怎么卡了 
exp:75+
后面得加油了... 

0 3
1000000000 1
398999 1198999
900000001 999999991


10999998900
10899998910


0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/