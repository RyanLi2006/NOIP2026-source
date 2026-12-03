//100pts
#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int x,y,ans;
		cin>>x>>y;
		ans=lcm(x,y);
		if(x<y){
			swap(x,y);
		}
		int d=x-y;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int tx=(x+i-1)/i*i;
				int ty=y+tx-x;
				ans=min(ans,lcm(tx,ty));
				tx=(x+d/i-1)/(d/i)*(d/i);
				ty=y+tx-x;
				ans=min(ans,lcm(tx,ty));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}