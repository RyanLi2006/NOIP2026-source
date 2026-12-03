#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b){
	return (b==0)?a:gcd(b,a%b);
}

inline long long dealmore(long long a,long long b){
	long long cha=a-b;
	long long cb=cha/b;
	if(cb==0) return 1e18;
	long long t=(abs(a-cb*b)-b)/cb;
	long long c=t+a,d=t+b;
	return c*d/gcd(c,d);
}

inline void deal1(long long a,long long b){
	long long res=1e18;
	long long cha=a-b;
	for(long long i=0;i<=cha;i++) res=min(res,(a+i)*(b+i)/gcd(a+i,b+i));
	cout<<res<<"\n";
	return ;
}

inline long long dealC(long long a,long long b){
	long long cha=a-b;
	long long ca=cha-(a%cha);
	long long cb=cha-(b%cha);
	long long c=a+ca,d=b+cb;
	return c*d/gcd(c,d);
}

inline void solve2(){
	long long a,b; cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b) cout<<a<<"\n";
	else if(a<=1000&&b<=1000) deal1(a,b);
	else if(a-b==1) cout<<a*b<<"\n";
	else if(a-b<=10000) deal1(a,b);
	else {
//		cout<<dealC(a,b)<<"\n";
		cout<<min(dealC(a,b),dealmore(a,b))<<"\n";
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	long long C,T; cin>>C>>T;
	while(T--) solve2();
//	cout<<gcd(9,18);
//	long long a,b; cin>>a>>b;
//	cout<<abs(a-b);
	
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

0 4
1 1
1000 1
4 13
999 1000
*/