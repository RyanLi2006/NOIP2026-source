#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,ans;
inline int read(){
	int num=0,f=1;
	char ch;ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		num=num*10+(ch^48);
		ch=getchar();
	}
	return num*f;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a>b) swap(a,b);
		int x=b-a;
		if(x==0){
			cout<<a<<'\n';continue;
		}
		else if(x==1){
			cout<<a*b/__gcd(a,b)<<'\n';continue;
		}
		ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=x;i++){
			if(x%i) continue;
			int p=a/i,newx=x/i;
			if(a%i) p++;
			ans=min(ans,i*p*(p+newx));
			p=a/(x/i),newx=i;
			if(a%(x/i)) p++;
			ans=min(ans,(x/i)*p*(p+newx));
		}
		cout<<ans<<'\n';
	}
	return 0;
} 