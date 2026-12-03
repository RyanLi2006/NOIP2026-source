#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar_unlocked();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar_unlocked();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar_unlocked();
	}
	return x*f;
}
int cid,t,a,b,ans=LONG_LONG_MAX;
bool fl;
void work(int x){
	int na=ceil(a*1.0/x)*x,nb=b+na-a;
	ans=min(ans,na*nb/x);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cid=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		ans=a*b/__gcd(a,b);
		int d=b-a;
		for(int i=1;i*i<=d;i++){
			if(d%i==0)
				work(i),work(d/i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
