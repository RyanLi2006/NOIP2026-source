#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100;
ll C,T;
char s[N],t[N];
ll c[N];
void mul(ll a,ll b){
	ll na=0,nb=0;
	//cout<<a<<" "<<b<<endl;
	while(a){
		s[++na]=char('0'+a%10);
		a/=10;
	}
	while(b){
		t[++nb]=char('0'+b%10);
		b/=10;
	}//for(ll i=1;i<=na;i++) cout<<s[i];
	//for(ll i=1;i<=nb;i++) cout<<t[i];
	for(ll i=0;i<N;i++) c[i]=0;
	for(ll i=1;i<=na;i++){
		for(ll j=1;j<=nb;j++){
			ll tmp=ll(s[i]-'0')*ll(t[j]-'0');
			//cout<<j+i-1<<" "<<c[j+i-1]<<" ";
			c[j+i-1]+=tmp;
		
			//if(c[13]) cout<<"Y";
		}
	
	}
	ll tmp=0;
	for(ll i=1;i<=N;i++){
		if(c[i]>=10){
			c[i+1]+=c[i]/10;
			c[i]%=10;
		}
	}
	bool flag=0;
	for(ll i=N-1;i>=1;i--){
		if(flag==0&&(!c[i])) continue;
		if(c[i]) flag=1;
		cout<<c[i];
	}
	cout<<endl;
}
		
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ll a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll x=b-a;
		if(x==0){
			cout<<a<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl; continue;
		}
		if(a<x){
			for(ll i=2;i*i<=x;i++){
				if(x%i==0){
					if(i>=a) x=min(i,x);
					if(x/i>=a) x=min(x/i,x);
				}
			}
			//cout<<x<<" ";
		}
		
		ll k=x-b%x;
		if(k!=x){
			a+=k,b+=k;
		}
		a=a/x;
		mul(a,b);
		//cout<<a*b<<endl;
	}
	return 0;
} 
