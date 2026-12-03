#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5005,mod=1e9+7;

inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	
	while(T--){
		ll ans;
		int n,p;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;++i){
			a[i]=read();
			ans+=a[i]*i;
			ans%=mod;
		}
			
		printf("%lld\n",ans);
	}
	return 0;
}
