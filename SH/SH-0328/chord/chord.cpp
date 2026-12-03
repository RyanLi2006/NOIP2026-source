#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
	ll x=0,f=1,c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())x=x*10+(c&15);
	return x*f;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll c=read(),t=read();
	if(c>=10&&c<=12){
		while(t--){
			ll a=read(),b=read();
			cout<<a*b<<"\n";
		}
		return 0;
	}
	if(c>=16&&c<=18){
		while(t--){
			ll a=read(),b=read();
			ll d=abs(a-b);
			a=min(a,b);
			//cout<<a<<' ';
			ll aa=a+d-a%d;
			cout<<d*aa/d*(aa/d+1)<<"\n";
		}
		return 0;
	}
	while(t--){
		ll a=read(),b=read();
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		ll d=abs(a-b);
		a=min(a,b);
		ll aa=a+d-a%d;
		cout<<d*aa/d*(aa/d+1)<<"\n";
	}
	return 0;
}
