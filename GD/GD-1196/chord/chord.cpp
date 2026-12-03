#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans; 
int find(int x,int y,int l){
	int x1=(x/l+1)*l;
	int y1=x1-x+y;
	return x1*y1/__gcd(x1,y1);
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=a*b/__gcd(a,b);
		int t=b-a;
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				ans=min(ans,find(a,b,i));
				if(t/i!=i) ans=min(ans,find(a,b,t/i));
			}
		}
		cout<<ans<<'\n'; 
	}
	return 0;
} 
