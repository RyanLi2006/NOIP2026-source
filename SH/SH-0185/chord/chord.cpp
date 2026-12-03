#include<bits/stdc++.h>
#define int long long
using namespace std;
int exgcd(int a,int b){
	if(a==1||b==1)return 1;
	if(b==0)return a;
	else return exgcd(b,a%b);
}
int exlcm(int a,int b){
	return a*b/exgcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int x,y;
		cin>>x>>y;
		int s=(x-y>0?x-y:y-x);
		if(s==0){cout<<x<<endl;continue;}
		int ans=exlcm(x,y);
		for(int i=1;i*i<=s;i++){
			if(s%i!=0)continue;
			int d=(x+i-1)/i*i-x;
			ans=min(ans,exlcm(x+d,y+d));
			int j=s/i;
			d=(x+j-1)/j*j-x;
			ans=min(ans,exlcm(x+d,y+d));
		}
		cout<<ans<<endl;
	}
	return 0;
}
