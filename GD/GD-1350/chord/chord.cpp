#include<bits/stdc++.h>
#define int long long
#define i128 __int128
using namespace std;
const int inf=0x3f3f3f3f3f3f3f3f; 
int c,t,a,b,x,ans;
int lcm(int x,int y){
	return (i128)x*(i128)y/__gcd((i128)x,(i128)y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int A=a-b;
		if(A==0){cout<<a<<'\n';continue;}
		int B=b%(a-b);
		ans=lcm(a,b);
		for(int i=1;i*i<=A;i++){
			x=i-B;
			if(x>=0)ans=min(ans,lcm(a+x,b+x));
			x=A/i-B;
			if(x>=0)ans=min(ans,lcm(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
} 
/*
0 1
901 991
1 8190
*/
