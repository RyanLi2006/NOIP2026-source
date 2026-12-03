#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,ans;
int ck(int x){
	int na=(a+x-1)/x*x;
	int nb=na-a+b;
	ans=min(ans,na*nb/__gcd(na,nb));
	nb=(b+x-1)/x*x;
	na=nb-b+a;
	ans=min(ans,na*nb/__gcd(na,nb));
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,c;
	cin>>c>>T;
//	T=1000;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int x=b-a;ans=a*b/__gcd(a,b);
		if(!x)cout<<a<<'\n';
		else{
			for(int i=1;i<=sqrt(x);i++){
				if(x%i==0){
					ck(i);ck(x/i);
				}
			}
			cout<<ans<<'\n';
		}
		
	}
}
