#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,T,a,b,ans;

int gcd(int a,int b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}

int lcn(int a,int b){
	return a*b/gcd(a,b);
}

void divide(int n){
	int base=1,nn=sqrt(n);
	bool flag=0;
	while(base<=nn){
		flag=0;
		if(n%base==0) flag=1;
		if(flag){
			int p=base,q=n/base;
			if(a%p==0){
				ans=min(ans,lcn(a,b));
			}
			else{
				int x=(a/p+1)*p,y=(b/p+1)*p;
				ans=min(ans,lcn(x,y));
			}
			if(a%q==0){
				ans=min(ans,lcn(a,b));
			}
			else{
				int x=(a/q+1)*q,y=(b/q+1)*q;
				ans=min(ans,lcn(x,y));
			}
		}
		base++;
	}
}

signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		ans=1e18;
		cin>>a>>b;
		int t=a-b;
		if(t<0) t=-t;
		if(t==0){
			cout<<a<<endl;
			continue;
		}
		else if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		else if(b%a==0){
			cout<<b<<endl;
			continue;
		} 
		else if(a-b==1){
			cout<<a*b<<endl;
			continue;
		} 
		divide(t);
		cout<<ans<<endl;
	}
}
