#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e7;
ll c,t;
ll a,b;
ll gcd(ll x,ll y){
	if(y%x==0)return x;
	return gcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
//	while(cin>>a>>b){
//		ll k=a*b/gcd(a,b),ans=a*b/gcd(a,b),p=0;
//		for(int i=1;i<=k;i++){
//			if((a+i)*(b+i)/gcd(a+i,b+i)<ans)
//			{
//				ans=(a+i)*(b+i)/gcd(a+i,b+i);
//				p=i;
//			}
//			cout<<ans<<" "<<p<<" "<<endl;
//		}
//		
//	}
	
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0)
		{
			cout<<b<<endl;
			continue;
		}
		if(b-a==1)
		{
			cout<<a*b<<endl;
			continue;	
		}
		ll k=gcd(a,b);
		ll ans=a/k*b;
		ll l=1,r=ans/10*3;
		for(int i=1;i<=r;i++)
		{
			if((a+i)*(b+i)/gcd(a+i,b+i)<ans)
			{
				ans=(a+i)*(b+i)/gcd(a+i,b+i);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
} 
