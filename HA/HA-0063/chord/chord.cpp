#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0)cout<<a<<"\n";
		else if(a-b<=1e4){
			ll cha=a-b,minn=1e18+10;
			for(ll i=0;i<=cha;i++){
				minn=min(minn,(a+i)/__gcd(a+i,b+i)*(b+i));
				if(minn==a+i)break;
			}
			cout<<minn<<"\n";
		}
		else{
			ll cha=a-b,minn=1e18+10;
			if(a%b==0)cout<<a<<"\n";
			else if(cha>b)cout<<a+cha-b<<"\n";
			else cout<<a+(cha-(b%cha))<<"\n";
		}
	}
	return 0;
} 
