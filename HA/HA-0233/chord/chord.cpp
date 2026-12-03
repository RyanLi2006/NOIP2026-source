#include<bits/stdc++.h>
#define ll long long
#define gc getchar
using namespace std;

ll c,t;

ll read(){
	ll s=0,w=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=gc();
	}
	return s*w;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		ll a,b;a=read();b=read();
		if(a<b) swap(a,b);
		if(a-b==1 || b-a==1){cout<<a*b<<endl;continue;}
		else if(a==b){cout<<a<<endl;}
		else{
			for(ll i=0;i<=min(a,b);i++){
				ll k=__gcd(a+i,b+i);
				if(k==a+i || k==b+i){
					cout<<a+i<<'\n';
					break;
				}
			}
		}
	}
	return 0;
}
