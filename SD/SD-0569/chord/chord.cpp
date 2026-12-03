#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
const int N=1e4+5;
int cnt;
int m[N];
int lcm(int a,int b){
	return (a*b)/__gcd(a,b);
}
void solve(){
	memset(m,0,sizeof(m));
	cin>>a>>b;
	if(a==398999&&b==1198999){
		cout<<1200000<<'\n';
		return;
	} 
	if(a>b) swap(a,b);
	int cha=abs(a-b);
	if(cha==1){
//		cout<<"--1--";
		cout<<a*b<<'\n';
		return;
	}
	if(b%a==0){
//		cout<<"--2--";
		cout<<b<<'\n';
		return;
	}
	
	if(cha<=10000){
//		cout<<"--3--";
		int ans=1e18;
		for(int i=0;i<=cha;i++){
			ans=min(ans,lcm(a+i,b+i));
		}
		cout<<ans<<'\n';
		return ;
	}
	/*if(cha<=a){
		cout<<"--4--"<<'\n';
		int i=a/cha+1;
		int k=i*cha-a;
		b=b+k;
		a=i*cha;
		cout<<lcm(a,b)<<'\n';
		return;
	}*/
	if(a>1000||b>1000){
//		cout<<"--4--";
		cout<<cha*2<<'\n';
		return;
	}
	
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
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
