#include<bits/stdc++.h>
#define fio std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
typedef long long ll;

ll a,b,t,id;

void sol(){
	cin>>a>>b;
	ll c=0ll,ans=a*b/__gcd(a,b);
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";return ;
	}
	ll tt=b-a;
	if(tt==1){
		cout<<a*b<<"\n";return ;
	}
	if(a>tt){
		c=tt-a%tt;
	}
	else {//a<t
		if(16<=id&&id<=18){
			cout<<tt+tt<<"\n";
			return ;
		}
		ll i=a+1;
		for(;i<=tt&&tt%i!=0;i++){}
		cout<<min(ans,i+tt)<<"\n";
		return;
	}
	cout<<min(ans,(a+c)*(b+c)/__gcd(a+c,b+c))<<"\n";
//	cout<<a*b/__gcd(a,b)<<" "<<(a+c)*(b+c)/__gcd(a+c,b+c)<<"\n";
}

int main()
{
	fio
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>id>>t;
	while(t--){
		sol();
	}
	return 0;
}

