#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(b%a==0) return a;
	return gcd(b%a,a);
}
long long c,t;
long long a,b;
long long m,n;
long long d;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=3 && c>=1){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			ans=a/gcd(a,b)*b;
			for(long long x=1;x<=a*b;x++){
				d=(a+x)/gcd(a+x,b+x)*(b+x);
				ans=min(ans,d);
			}
			cout<<ans<<"\n";			
		}
	}else if(c>=10 && c<=12){
		while(t--){
			cin>>a>>b;
			cout<<a*b<<"\n";
		}
	}else if(c>=16 && c<=18){
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			m=a/gcd(a,b)*b;
			if(b-2*a>0) cout<<min(m,2*(b-a))<<"\n";
			else cout<<m<<"\n";
		}
	}else{
		while(t--){
			cin>>a>>b;
			if(a>b) swap(a,b);
			n=a/gcd(a,b)*b;
			m=n;
			d=b-a;
			for(long long ys=min(int(d/a),int(sqrt(n))+1);ys>=1;ys--){
				if(d%ys==0){
					m=d+d/ys;
					break;
				}
			}
			if(m<b) m=n;
			cout<<min(m,n)<<"\n";
		}		
	}
	return 0;
}
