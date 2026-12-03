#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1000000000;
int gcd(int a,int b){
	if(a==b){
		return a;
	}
	if(b==0){
		return a;
	}
	if(a>b){
		return gcd(b,a%b);
	}
	return gcd(a,b%a);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T,a,b,m,ans,aa,bb;
	cin>>C>>T;
	if(C==16||C==17||C==18){
		while(T--){
			cin>>a>>b;
			int m=gcd(a,b);
			if(a<b){
				swap(a,b);
			}
			if(m==b){
				cout<<a<<'\n';
				continue;
			}
			ans=a*b/m;
			m=a-b;
			int aa=m,bb=m;
			for(;aa<a;aa+=m);
			for(;bb<b;bb+=m);
			for(int x=m;x<=ans;x+=m){
				if(x%aa==0&&x%bb==0){
					ans=min(ans,x);
				}
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	if(C==19||C==20){
		while(T--){
			cin>>a>>b;
			int m=gcd(a,b);
			if(a<b){
				swap(a,b);
			}
			if(m==b){
				cout<<a<<'\n';
				continue;
			}
			ans=a*b/m;
			m=a-b;
			for(int x=1;x<=100000;x++){
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,m));
			}
			aa=bb=m;
			for(;aa<a;aa+=m);
			for(;bb<b;bb+=m);
			for(int x=m;x<=ans;x+=m){
				if(x%aa==0&&x%bb==0){
					ans=min(ans,x);
				}
			}
			cout<<ans<<'\n';		
		}
		return 0;
	}
	while(T--){
		cin>>a>>b;
		int m=gcd(a,b);
		if(a<b){
			swap(a,b);
		}
		if(m==b){
			cout<<a<<'\n';
			continue;
		}
		ans=a*b/m;
		m=a-b;
		for(int x=1;x<=m;x++){
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,m));
		}
		cout<<ans<<'\n';		
	}
	return 0;
}
//noip rp++
