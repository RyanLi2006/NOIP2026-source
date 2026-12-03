#include<bits/stdc++.h>
#define int long long
using namespace std;
void IOS(){ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);}
int c,t,a,b;
int gcd(int a,int b){return b==0?a:gcd(b,a%b);}
int lcm(int a,int b){return a/gcd(a,b)*b;}
signed main(){
	IOS();
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int h=b-a;
		if(h<a){
			int kl=ceil(a*1.0/h)*h;
			b+=kl-a;
			a=kl;
			cout<<lcm(a,b)<<"\n";
			continue;
		}
		bool k=0;
		int j=0;
		for(int i=1;i*i<=h;++i){
			if(i>=a){
				if(h%i==0){
					cout<<b+i-a<<"\n";
					k=1;
					break;
				}
			}
			else if(h%i==0&&h/i>=a)j=h/i;
		}
		if(k)continue;
		cout<<j-a+b<<"\n";
	}
	return 0;
}
