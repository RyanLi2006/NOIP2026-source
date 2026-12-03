#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

namespace FastIO{
	inline ll read(){
		ll s=0,f=1;char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-')f=-1;
			c=getchar();
		}while('0'<=c&&c<='9'){
			s=(s<<1)+(s<<3)+c-'0';
			c=getchar();
		}
		return s*f;
	}
}
using FastIO::read;

const ll inf = 2000000000000000000LL;
int cc,T;
ll a,b,c,d,e,x,ans;

void check(ll g){
	if(a%g==0)e=a/g;
	else e=a/g+1;
	x=e*g-a;
	ans=min(ans,(a+x)*(b+x)/g);
	//cout<<"wegot"<<g<<' '<<x<<' '<<(a+x)*(b+x)/g<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//cout<<inf<<'\n';
	cc=read(),T=read();
	while(T--){
		ans=inf;
		a=read(),b=read();
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		//a>b
		c=a-b;d=sqrt(c)+1;
		
		for(int i=1;i<=d;i++){
			if(c%i==0){
				check(i);
				check(c/i);
			}
		}
		cout<<ans<<'\n';
	}



	
	
	
	
	return 0;
}
