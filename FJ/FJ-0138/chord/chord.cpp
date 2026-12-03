#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<48||c>57){if(c==45)f=-1;c=getchar();}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);c=getchar();
	}return x*f;
}
const int N=5e5+50;
int OP,a,b,X,Y;
inline void solve(){
	a=read();b=read();
	X=min(a,b);
	Y=max(a,b);
	int D=__gcd(a,b);
	int ans=X/D*Y,res=1e18;
	int C=Y-X;
	if(C==0){
		printf("%lld\n",X);return;
	}
	//cout<<C<<endl;
	if(X<=C)for(int i=1;i<=sqrt(C);++i){
		if(C%i!=0)continue;
		int now=i,R=(i+1)*C/i;
		
			//cout<<i<<endl;
			if(X*now<=C)res=min(res,R);
	
		now=C/i;R=(i+1)*C/i;
		
			//cout<<i<<endl;
			if(X*now<=C)res=min(res,R);
		
	}
	int tim=ceil(Y*1.0/C);
//	for(int i=2;i<=Y;++i){
//		if((i+1)*C>=Y){
//			int now=(i+1)*i*C;
//			res=min(res,now);
//			break;
//		}
//	}
	res=min(res,tim*(tim+1)*C);
//	cout<<99999990%6<<endl;
//cout<<1ll*(1ll*10999998900-99999990)%99999990 <<endl;
//cout<<1ll*900000001*12<<endl;
	printf("%lld\n",min(ans,res));
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	OP=read();
	int ttt=read();
	while(ttt--)solve();
	return 0;
}
