#include<iostream>
#include<cstdio>
#include<climits>
#define endl '\n'
using namespace std;
long long gcd(long long a,long long b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
void solve(long long a,long long b){
	long long ans=LONG_LONG_MAX;
	if(b-a==1){
		cout<<a*b<<endl;
		return;
	}//A
//	int gcdd=gcd(a,b);
//	a/=gcdd;
//	b/=gcdd;
	for(int x=0;x<=300000;x++){
		ans=min(ans,lcm(a+x,b+x));
	}
	cout<<ans<<endl;
}
void solve_c(long long a,long long b){
	long long gc=b-a;
	long long ans=((a+(gc-a%gc)%gc)/gc)*((b+(gc-b%gc)%gc)/gc)*gc;
	cout<<ans<<endl;
}
int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);//a–°b¥Û 
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(c>=16&&c<=18) solve_c(a,b);
		else solve(a,b);
//		solve(a,b);
	}
	return 0;
} /*
0 4
1 1
1000 1
4 13
999 1000

0 4
1 2
2 1
46341 46342
1000000000 999999999

0 4
3 8
8 3
4 11
63 1000000000

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

*/
