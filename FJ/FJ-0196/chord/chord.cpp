#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define rep(i,n,m) for(int i=n;i<=m;i++)
#define per(i,n,m) for(int i=n;i>=m;i--)
int c,t,a,b;
//a+x=(b+x)*k
//a=b*k+(k-1)*x
//a-b=(k-1)*(x+b) 
//a,b  a-b=(k-1)*(x+b)
//(a+x)*(b+x)/a/b < gcd(a+x,b+x)/gcd(a,b)
//(a+x)==k*(b+x)
//(a-k*b)/(k-1)=x
//a*b/gcd(a,b)
//gcd(a+x,b+x)==k
//a+x==k1*k
//b+x==k2*k
//k1=(a+x)/k
//k2=(b+x)/k
//a-b==k*(k1-k2)
//a=k*o+t
//b=k*p+t 
//x=k-t
//a+x=k1*i
//a=k1*i-x
//b=k2*i-x
//k1-k2=(a-b)/i
//Çók1*k2
//10 7  2 2
// 
//(a+x)*(b+x)/i=k1*i*k2  (a-b)%i==0
int get_mi(int now){
	int ans=now;
	if(b>now){
		return 1e18+10;
	}
	for(int i=1;i*i<=now;i++){
		if(i<b&&now%i==0&&now/i>=b){
			ans=min(ans,now/i);
		}
		if(now%i==0&&i>=b){
			return i-b;
		}
	}
	return ans-b;
}
//a=i*o+t
//b=i*p+t
//x=a-t=b-t
//(a+x)/__gcd(a+x,b+x)*(b+x)
int get_tr(int now){
	int minn=1e18;
	for(int i=1;i*i<=now;i++){
		if(now%i!=0)continue;
		int t=a%i;
		int x=i-t;
		minn=min(minn,(x+a)/__gcd(b+x,a+x)*(b+x));
		int ii=now/i;
		t=a%ii;
		x=ii-t;
		minn=min(minn,(x+a)/__gcd(b+x,a+x)*(b+x));
	}
	return minn;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<=b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		int num=a/b;
		int maxans=a/__gcd(a,b)*b;
		//sqrt(a-b)=1e4.5
		maxans=min(get_tr(a-b),maxans);
	    cout<<(min(maxans,get_mi(a-b)+a))<<'\n';
	}
	return 0;
} 
