#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,a,b;
int read(){
	int tot=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')tot=tot*10+ch-'0',ch=getchar();
	return tot*f;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();T=read();
	while(T--){
		a=read();b=read();
		if(a<b)swap(a,b);
		int p=a-b;
		if(p==0){
			printf("%lld\n",a);
			continue;
		}
		if(p==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(p%b==0){
			printf("%lld\n",a);
			continue;
		}
		int ans=1e18;
		for(int i=0;i<p;i++){
			int x=(b+i)/__gcd(b+i,p);
			ans=min(ans,x*(a+i));
		}
		printf("%lld\n",ans);
	}
	return 0;
}