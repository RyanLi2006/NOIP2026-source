#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll cnt=__gcd(a,b);
		a/=cnt;
		b/=cnt;
		ll d=b-a;
		if(a==b){
			cout<<a*cnt<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b*cnt<<'\n';
			continue; 
		}
		if(b-a==1){
			cout<<a*b*cnt<<'\n';
			continue;
		}
		if(d>a){
			ll ans=2*d;
			for(int i=2;1;i++){
				if(d/i<a)break;
				if(d%i!=0)continue;
				ans=min(ans,(i+1)*d/i);
			}
			cout<<ans*cnt<<'\n';
			continue;
		}
		if(d<a){
			ll ans=0x3f3f3f3f3f3f3f3f;
			for(int i=2;1;i++){
				ll e=d*i;
				if(e>=a){
					ans=min(ans,i*(i+1)*d);
					break;
				}
			}
			cout<<ans*cnt<<'\n';
		}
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
//10£º05
//´ýÓÅ»¯
//[75,100] 
/*
0 4
1 1
1000 1
4 13
999 1000
*/
