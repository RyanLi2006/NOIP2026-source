#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch))x=x*10+ch-48,ch=getchar();
	return x*f;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int a=read(),b=read();
		if(a>b)swap(a,b);
		int d=b-a,ans=a*b/__gcd(a,b);
		for(int g=1;g*g<=d;g++){
			if(d%g)continue;
			int m=(b+g-1)/g,n=m-d/g;
			ans=min(ans,m*n*g);
			g=d/g;
			m=(b+g-1)/g,n=m-d/g;
			ans=min(ans,m*n*g);
			g=d/g;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
