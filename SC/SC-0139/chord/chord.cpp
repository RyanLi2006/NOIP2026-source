#include<bits/stdc++.h>
#define fir first
#define sec second
#define int long long
#define pii pair<int,int>
#define tomin(a,b) a=min(a,b)
#define tomax(a,b) a=max(a,b)
#define fep(i,s,e) for(int i=s;i<e;i++)
#define pef(i,s,e) for(int i=s;i>e;i--)
#define rep(i,s,e) for(int i=s;i<=e;i++)
#define per(i,s,e) for(int i=s;i>=e;i--)
using namespace std;
int c,T,a,b;
inline int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
inline int calc(int x){
	int A=(a+x-1)/x*x;
	int B=b+(A-a);
	return lcm(A,B); 
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==1){
			cout<<b<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int del=(b-a);
		int ans=lcm(a,b);
		rep(i,1,sqrt(del)){
			if(del%i==0){
				tomin(ans,calc(i));
				tomin(ans,calc(del/i));
			}
		}
		cout<<ans<<"\n";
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

0 4
1 1
1000 1
4 13
999 1000
*/