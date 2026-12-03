#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
const int N=1e5+10;//×¢ÒâÐÞ¸Ä
ll a,b;
ll c,T;
ll lcm(int x,int y){
	ll aa=x,bb=y;
	if(x<y) swap(x,y);
	while(x%y!=0){
		ll t=x%y;
		x=y;
		y=t;
	}
	return aa*bb/y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		ll k=2,x=-1;
		while(b-a*k>=0){
			if((b-a*k)%(k-1)==0){
				x=(b-a*k)/(k-1);
			}
			k++; 
		}
		if(x==-1){
			ll d=b-a;
			ll t=a%d;
			ll aa=a+d-t;
			ll bb=b+d-t;
			//cout<<aa<<' '<<bb<<endl; 
			cout<<min(lcm(aa,bb),lcm(a,b))<<endl;
		}else{
			cout<<b+x<<endl;
		}
	}
	
	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000


10999998900
*/


 


