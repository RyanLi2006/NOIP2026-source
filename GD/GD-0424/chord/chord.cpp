#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define Abs(x) ((x)>0?(x):-(x))
inline ll gcd(ll x,ll y){
	return y?gcd(y,x%y):x;
}
ll a,b;
ll ans;

void calc2(){
	ll x = b-a,t1,t2,t3,t4,ret,d;
	for(ll i = 1;i*i <= x;++i){
		if(x%i)continue;
		d = i;
		t1 = a/d+(a%d!=0);
		t2 = b/d+(b%d!=0);
		t1*=d,t2*=d;
		t3 = t1-a,t4 = t2-b;
		ret = Abs(t3-t4);
		if(ret%d)continue;
		if(t3>t4)t2 += ret;
		else if(t3<t4)t1 += ret;
		ans = min(ans,t1/d*t2);
		d = x/i;
		t1 = a/d+(a%d!=0);
		t2 = b/d+(b%d!=0);
		t1*=d,t2*=d;
		t3 = t1-a,t4 = t2-b;
		ret = Abs(t3-t4);
		if(ret%d)continue;
		if(t3>t4)t2 += ret;
		else if(t3<t4)t1 += ret;
		ans = min(ans,t1/d*t2);
//		printf("%d %d %d:\n",t1,t2,d);
	}
}

void solve(){
	cin >> a >> b;
	if(a>b)swap(a,b);
	ans = a/gcd(a,b)*b;
	calc2();
//	if(b-a==1||a==b);
//	else if(b<=1000)calc1();
//	else if(b-a<=10000)calc2();
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin >> c >> T;
	while(T--)solve();
	return 0;
} 
