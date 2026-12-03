#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define fi first
#define se second
int rd(){
	int num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+(c-'0');
		c=getchar();
	}
	return num*f;
}
ll c,T,a,b;
void solve(){
	a=rd(),b=rd();
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<'\n';
		return ;
	}
	if(b-a==1){
		cout<<b*a<<'\n';
		return; 
	}
	ll k=b-a,ans=a*b/__gcd(a,b);
	for(ll i=1;i*i<=k;i++){
		ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		ans=min(ans,(a+k-i)*(b+k-i)/__gcd(a+k-i,b+k-i));
		if(k%i==0){
			ll p1=k/i;
			ll p2=k/p1;
			if(p1>a){
				ll kk=p1-a;
				ll A=a+kk,B=b+kk;
				ll d=__gcd(A,B);
				ans=min(ans,A/d*B);
			}
			if(p2>a){
				ll kk=p1-a;
				ll A=a+kk,B=b+kk;
				ll d=__gcd(A,B);
				ans=min(ans,A/d*B);
			}
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	c=rd(),T=rd();
	while(T--)solve();
	return 0;
}

