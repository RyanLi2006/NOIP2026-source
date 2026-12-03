#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f?-x:x;
}
int c,T;
int a,b,ans;
int gcd(int x,int y){
	return y?gcd(y,x%y):x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a>b)swap(a,b);
		int dx=b-a;
		if(dx==0){
			cout<<a<<"\n";
			continue;
		}
		int tmp1=0,tmp2=0;
		ans=a*b/gcd(a,b);
		for(int p=1;p*p<=dx;p++){
			if(dx%p)continue;
			int ned=(p-b%p);
			tmp1=a+ned,tmp2=b+ned;
			ans=min(ans,tmp1*tmp2/gcd(tmp1,tmp2));
			int tmp=dx/p;
			ned=(tmp-b%tmp);
			tmp1=a+ned,tmp2=b+ned;
			ans=min(ans,tmp1*tmp2/gcd(tmp1,tmp2));
		}
		cout<<ans<<"\n";
	}
	return 0;
}

