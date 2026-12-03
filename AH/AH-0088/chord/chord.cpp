#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll a,b,x,y,n,ans;
ll gcd(ll a,ll b){
	if(a%b==0)return b;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a>b)swap(a,b);
		if(b%a==0)cout<<b<<'\n';
		else{
			ans=lcm(a,b);
			if(16<=c&&c<=18){
				x=a,y=b;
				int p=b-a;
				if(b%p!=0){
					n=p-b%p;
					x=a+n,y=b+n;
				}
				ans=min(ans,lcm(x,y));
			}
			else{
				for(int i=2,p=b-a;p>1&&i<=sqrt(p);p/=i){
					x=a,y=b;
					if(b%p!=0){
						n=p-b%p;
						x=a+n,y=b+n;
					}
					ans=min(ans,lcm(x,y));
					while(p%i!=0&&i<=sqrt(p))i++;
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
