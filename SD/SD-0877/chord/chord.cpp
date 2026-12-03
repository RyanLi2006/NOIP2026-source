#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<ll ,ll >
#define p(i,j) make_pair(i,j)
#define DEBUG_CODE 0
#define DC DEBUG_CODE
#define DB if(DC)
#define NDB if(!DC)
#define DBC if(DC) cout<<
#define SP <<" "<<
#define EN <<"\n"
using namespace std;
const int N=2e6+10;
const ll mod=1e18+7;
ll n,m,x,y,z,a,b,l,r,cnt,ans,tmp,sum,tot,k,T,u,v,w,c;
ll gcd(ll a,ll b){
	return (b? gcd(b,a%b):a);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
int main(){
	NDB{
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
	}
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=mod;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		if(gcd(a,b)==a){
			cout<<b<<"\n";
			continue;
		}
		cnt=0;
		for(ll i=0;i<=b-a;i++) ans=min(ans,lcm(a+i,b+i));
//		DB ans=mod;
//		DB for(ll i=0;i<=b-a;i++) if(lcm(a+i,b+i)<ans) ans=lcm(a+i,b+i),cnt=i;
		cout<<ans<<"\n";
//		DBC ans SP cnt EN;
	}
	return 0;
}
/*
75pts....
10min->75pts....
2h->(+0pts)....
BYEBYE....
0 1
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

*/


