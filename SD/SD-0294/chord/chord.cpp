#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;

ll c,t;
ll a,b;
bool vis[1000005];
ll pp[500005],l;

ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
ll AB(){
	ll ans=a*b;
	for(int i=0;a+i<ans && i<=a-b;i++){
		ll aa=a+i,bb=b+i;
		ans=min(ans,(aa*bb)/gcd(aa,bb));	
	}
	return ans;
}

ll C(){
	ll x=a-b;
	a=((a+x-1)/x)*x;
	b=((b+x-1)/x)*x;
	return (a*b)/gcd(a,b);
}

ll YES(){
	ll d=a-b;
	ll x=1;
	for(ll i=1;i<=l && pp[i]<d;i++){
		if(d%pp[i]==0){
			x*=pp[i];
			while(d%pp[i]==0){
				d/=pp[i];
			}
		}
	}
	x*=d;
	a=((a+x-1)/x)*x;
	b=((b+x-1)/x)*x;
	return (a*b)/gcd(a,b);	
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>t;
	if(c>=0){
		for(ll i=2ll;i<=1000000ll;i++){
			if(!vis[i]){
				pp[++l]=i;
				for(ll j=i*i;j<=1000000ll;j+=i){
					vis[j]=1;
				}
			}
			
		}
	}
	for(;t--;){
		cin >>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout <<a<<"\n";
			continue;
		}		
		if(c<=15){
			cout <<AB()<<"\n";
			continue;
		}
		if(c<=18){
			cout <<C()<<"\n";
			continue;
		}
		if(c<=20){
			cout <<YES()<<"\n";
			continue;
		} 
	}
	return 0;
}




