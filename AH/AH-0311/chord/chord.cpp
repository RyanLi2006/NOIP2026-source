#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b,d,ans;
ll q(ll qd,ll qm){
	for(ll i=ceil(qd/qm);i>0;i--)
		if(qd%i==0&&qd/i>=qm)
			return qd/i;
	return qd;
}
void f(ll x,ll y){
	if(y%x==0){
		ans*=y;
		return ;
	}
	if(y-x==1){
		ans*=x*y;
		return ;
	}
	if(x==1){
		ans*=y;
		return ;
	}
	d=y-x;
	d=q(d,x);
	ans*=d;
	if(x%d!=0){
		x=x/d;
		y=y/d;
		x++,y++;
	}else
		x/=d,y/=d;
	f(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<b<<'\n';
			continue;
		}
		if(a>b)
			swap(a,b);
		ans=1;
		if(c>=16&&c<=18){
			d=b-a;
			ans*=d;
			if(a%d!=0){
				a=a/d;
				b=b/d;
				a++,b++;
			}else
				a/=d,b/=d;
		}
		f(a,b);
		cout<<ans<<'\n';
	}
	return 0;
}
