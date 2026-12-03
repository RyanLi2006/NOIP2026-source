#include<bits/stdc++.h>
#define INF 1e18+1
#define ll long long
using namespace std;

const int N=105;
int C,T;
int a,b;
ll d;

inline int read(){
	char ch=getchar();int xx=0,ff=1;
	while(ch<'0' || ch>'9'){
		if(ch=='-')ff=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		xx=xx*10+ch-'0';
		ch=getchar();
	}
	return xx*ff;
}

ll check(){
	ll n=sqrt(d);
	ll res=INF;
	for(int i=1;i<=n;i++){
		if(d%i)continue;
		ll cur1=i,cur2=d/i;
		if(a<=cur1)res=min(res,cur1);
		else if(a<=cur2)res=min(res,cur2);
	}
	return res;
}

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	C=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		d=b-a;
		ll as1=check();
		ll as2=a/d+1;
		if(a%d==0 && b%d==0)as2-=1;
		as2=as2*(as2+1)*d;
		ll ans=min(min(as1+d,as2),1LL*a*b);
		cout<<ans<<"\n";
	}
//	999990000000000000
//	99999000000000
//  99999000000000
//	100001000000000
	return 0;
}
