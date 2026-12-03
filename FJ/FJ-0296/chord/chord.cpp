#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define P pair<int,int>

using namespace std;

const int N=1;
const int M=1;
const int Mod=1e9+7;

ll c,T; 

ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}

ll lcm(ll a,ll b){
	return b/__gcd(a,b)*a;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.ou","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
////		cout<<gcd(a,b)<<" ";
		if(c>=10&&c<=12){
			cout<<a*b<<'\n';
			continue;
		}
		if(c>=16&&c<=18){
			cout<<lcm(a+(a-2*b),b+(a-2*b))<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
//		if(gcd(a,b)==1){
//			cout<<lcm(a+(a-2*b),b+(a-2*b))<<'\n';
//			continue;
//		}
		ll minn=lcm(a,b);
		ll gcds=gcd(a,b);
		for(int i=1;i<=(a-b-gcds);i++){
			minn=min(minn,lcm(a+i,b+i));
		}
		cout<<minn<<'\n';

	}

	return 0;
}
/*
0 5
5 11
9 9
8 3
3 8
4 13


*/

