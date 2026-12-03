#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,t;

int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int d=a-b,ans=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=sqrt(d)+1;i++){
			if(d%i!=0)continue;
			int p,q,k;
			k=i;
			p=((a-1)/k+1)*k;
			q=((b-1)/k+1)*k;
			ans=min(ans,p*q/gcd(p,q));
			k=d/i;
			p=((a-1)/k+1)*k;
			q=((b-1)/k+1)*k;
			ans=min(ans,p*q/gcd(p,q));
		}
		if(a==b)cout<<a<<endl;
		else cout<<ans<<endl;
	}
	
	return 0;
}
