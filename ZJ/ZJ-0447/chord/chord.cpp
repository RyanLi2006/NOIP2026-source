#include<bits/stdc++.h>
#define int long long
#define rep(i,x,y) for(int i=x;i<=y;++i)
#define dep(i,x,y) for(int i=x;i>=y;--i)
#define endl '\n'
using namespace std;
inline int read(){
	int ot=0,sgn=0,ch=getchar();
	while(!isdigit(ch))sgn|=ch=='-',ch=getchar();
	while(isdigit(ch))ot=ot*10+ch-'0',ch=getchar();
	return sgn?-ot:ot;
}
int c,t,a,b;
inline void Main(){
	a=read();b=read();
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a>b)swap(a,b);
	if(a==1){
		cout<<b<<endl;
		return;
	}
	int der=b-a,x;
	if(a%der!=0)x=(a/der+1)*der-a;
	else x=0;
	int ans=min(a*b/__gcd(a,b),(a*b+x*(a+b)+x*x)/der);
	for(int i=1;i*i<=der;++i)
	if(der%i==0){
		int xxx=i;
		if(i*i==der){
			if(xxx>a)ans=min(ans,b-a+xxx);
		}
		else{
			if(xxx>a)ans=min(ans,b-a+xxx);
			xxx=der/i;
			if(xxx>a)ans=min(ans,b-a+xxx);
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--)Main();
	return 0;
}

