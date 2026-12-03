#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,i,d,m,p,q,mi;
ll gcd(ll x,ll y){
	ll r=y%x;
	while(r){
		r=y%x;
		y=x;
		x=r;
	}
	return y;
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
		if(a>b)swap(a,b);
		if(b%a==0){cout<<b<<"\n";continue;}
		d=b-a;
		mi=5e18;
		for(i=1;i*i<=d;i++){
			if(d%i==0){
				m=i;
				p=a/m*m;
				if(a%m)p+=m;
				q=b+p-a;
				mi=min(mi,p*q/m);
				m=d/i;
				p=a/m*m;
				if(a%m)p+=m;
				q=b+p-a;
				mi=min(mi,p*q/m);
			}
		}
		cout<<mi<<"\n";
	}
}
