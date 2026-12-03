#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MaxN=100010;
ll C,T,n,m,ans;
ll a[MaxN],an;
inline ll readi(){
	ll rx;char rc;
	for(rc=getchar();(rc<'0')||('9'<rc);rc=getchar());
	for(rx=0;('0'<=rc)&&(rc<='9');rc=getchar())
		rx=rx*10+(rc^'0');
	return rx;
}
inline void writei(const ll&x){
	if(x>9)
		writei(x/10);
	putchar('0'^(x%10));
}
int main(){
	ll rx;
	//*/
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//*/
	C=readi();T=readi();
	while(T-->0){
		an=0;
		n=readi();m=readi();
		if(n>m)
			swap(n,m);
		ans=m*n/__gcd(n,m);m-=n;
		for(ll i=1;i*i<=m;i++) if(!(m%i)){
			a[++an]=i;
			a[++an]=m/i;
		}
		for(ll i=1;i<=an;i++){
			rx=((n+a[i]-1)/a[i]);
			ans=min(ans,(m+rx*a[i])*rx);
		}
		writei(ans);
		putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
