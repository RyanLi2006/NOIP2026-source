#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,cha,ans;
ll gcd(ll x,ll y){return y==0?x:gcd(y,x%y);}
bool isp(ll x){
	for(ll i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);cha=b-a;
		if(a==b||b%a==0)cout<<b<<'\n';
		else if(cha==1)cout<<a/gcd(a,b)*b<<'\n';
		else{
			for(ll i=2;i*i<=cha;i++){
				bool f=0;
				while(cha%i==0){
					cha/=i;
					if(cha<a){
						f=1;
						cha*=i;
						break;
					}
				}
				if(f)break;
			}
			for(ll i=1;;i++){
				if(i*cha>=a){
					cha*=i;
					break;
				}
			}
			ans=a/gcd(a,b)*b;
			for(ll i=1;i<=min(cha-a,(ll)5000);i++)ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
			b+=cha-a;a=cha;
			cout<<min(ans,a/gcd(a,b)*b)<<'\n';
		}
	}
	return 0;
}
