#include<iostream>
#define ll long long
using namespace std;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll gcd(int a,int b){
	return b?gcd(b,a%b):a;
}
ll lcm(int a,int b){
	return 1ll*a/gcd(a,b)*b;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a;
		if(!d){
			cout<<a<<'\n';
			continue;
		}
		ll ans=inf;
		/*if(c<=15){
			for(int x=0;x<=d;x++){
				ans=min(ans,lcm(a+x,b+x));
			}
			cout<<ans<<'\n';
			continue;
		}*/
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int j=d/i;
				ans=min(ans,lcm(a%i?a/i*i+i:a,b%i?b/i*i+i:b));
				ans=min(ans,lcm(a%j?a/j*j+j:a,b%j?b/j*j+j:b));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//fc /w chord.out chord.ans
/*
0 4
5 11
8 3
9 9
4 13

12
10
9
18
*/
/*
0 6
4 3
11 9
17 3
13 18
1 1
5 17

12
60
21
60
1
18
*/
