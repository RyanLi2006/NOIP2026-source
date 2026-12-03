#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll zz(ll x,ll y){
	ll t1=x%y,t2=y;
	while (t1){
		t2=y,y=t1,t1=t2%t1;
	}
	return y;
}
ll r(){
	ll k=0;char c=getchar();
	while (c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	return k;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=r(),t=r();
	if (c>=0&&c<=9||c>=13&&c<=20) {
		while (t--){
			a=r(),b=r();
			ll ans=1e18,mx=abs(a-b);
			if (abs(a-b)==1){cout << a*b << "\n";continue;}
			if (a%b==0||b%a==0){cout << max(a,b) << "\n";continue;} 
			for (int i=0;i<=mx;i++){
				ans=min(ans,1ll*(a+i)*(b+i)/zz(a+i,b+i));
			}
			cout << ans << "\n";
		}
	}
	if (c>=10&&c<=12){
		while (t--){
			a=r(),b=r();
			cout << a*b << "\n";
		}
	}
//	else if (c>=16&&c<=18){
//		while (t--){
//			cin >> a >> b;
//			
//		}
//	}
	return 0;
}
