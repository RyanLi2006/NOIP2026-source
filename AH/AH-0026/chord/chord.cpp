#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)) x=x*10+c-'0',c=getchar();
	return x;
}
int C,T,a,b,ans;
int calc(int a,int b,int t){
	a=(a-1)/t*t+t,b=(b-1)/t*t+t;
	return a/t*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=0x3f3f3f3f3f3f3f3f;
		int d=b-a;
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		for(int i=1;i*i<=d;i++){
			if(d%i!=0) continue;
			ans=min(ans,calc(a,b,i));
			ans=min(ans,calc(a,b,d/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
