#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(a<b)swap(a,b);
	if(b==1||a==1)return 1;
	else if(a%b==0)return b;
	else return gcd(a%b,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	if(abs(a-b)==1){
		cout<<a*b<<endl;
		continue;
	}
	if(a%b==0){
		cout<<a<<endl;
		continue;
	}
	int c=a,d=b;
	int ans=a*b/gcd(a,b);
	for(int i=1;i<=a-b;i++){
		c++,d++;
		if(c%d==0){
		cout<<c<<endl;
		break;
	}
	else ans=min(ans,c*d/gcd(c,d));
	}
	if(c%d!=0){
		cout<<ans<<endl;
	}	
	}
	
	return 0;
}
