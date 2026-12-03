#include<bits/stdc++.h>
#define int long long 
using namespace std;
//bool ST;
int op,T,a,b;
__int128 ans;
__int128 calc(__int128 t){
	__int128 x=((a%t==0)?0:(t-(a%t)));
	__int128 numa=(a+x),numb=(b+x);
	return numa*numb/t;
}
void write(__int128 x){
	if(x>9) write(x/10);
	putchar('0'+(x%10));
}
void solve(){
	scanf("%lld%lld",&a,&b),ans=a*b;
	if(a>b) swap(a,b);
	int num=(b-a);
	if(!num) return printf("%lld\n",a),void();
	for(int t=1;t*t<=num;t++)
		if(!(num%t))
			ans=min(ans,min(calc(t),calc(num/t)));
	write(ans),putchar('\n');	
}
//bool ED;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&op,&T);
	while(T--) solve();
//	cerr<<"Static Memory: "<<(int)((int)((&ED)-(&ST))*1.0/1024/1024)<<" MB\n";
	return 0;
} 
