#include<bits/stdc++.h>
using namespace std;
#define int long long
bool check(int x){
	if(x%2==0){
		return 1;
	}
	for(int i=3;i*i<=x;i+=2){
		if(x%i==0){
			return 1;
		}
	}
	return 0;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int id,t;
	cin>>id>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a+1==b){
			cout<<a*b<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		int c=b-a;
		if(a>(c>>1)){
			int v=(c-a%c)%c;
			a+=v,b+=v;
			cout<<a*b/__gcd(a,b)<<'\n';
		}else{
			if(c%a==0){
				cout<<b<<'\n';
			}
			int d=__gcd(__gcd(a,b),c);
			a/=d,b/=d,c/=d;
			bool ok=check(c);
			if(ok){
				for(int i=a;i<=c;i++){
					if(c%i==0){
						a=i;
						break;
					}
				}
				cout<<a+c<<'\n';
			}else{
				cout<<c*2<<'\n';
			}
		}
	}
	return 0;
}
