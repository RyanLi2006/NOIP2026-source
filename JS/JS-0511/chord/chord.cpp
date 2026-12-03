#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ans,g,d,z,u,sq;
ll gcd(ll x,ll y){
	if(x%y==0)return y;
	else return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)z=a,a=b,b=z;
		g=gcd(a,b);
		a/=g;b/=g;
		d=b-a;
		if(b%a==0){
			cout<<b*g<<'\n';
			continue;
		}
		if(d==1){
			cout<<a*b*g<<'\n';
			continue;
		}
		u=-1;
		if(d>a){
			for(ll i=1;i<=10000LL;i++){
				if(d%(a+i)==0){
					u=i;
					break;
				}
			}
			if(u!=-1){
				cout<<(b+u)*g<<'\n';
			}else{
				for(ll i=d/(a+10000)+2;i>=2;i--){
					if(d%(i-1)==0){
						u=d/(i-1)-a;
						break;
					}
				}
				cout<<(b+u)*g<<'\n';
			}
		}
		else{
			u=(a/d+1)*d-a;
			cout<<(a+u)*(b+u)/gcd(a+u,b+u)*g<<'\n';
		}
	}
	return 0;
}
