#include<bits/stdc++.h>
using namespace std;
#define int long long
void dd(int &ss){
	ss=0;
	char ch=getchar();int ff=1;
	while(ch<'0'||ch>'9'){if(ch=='-')ff=-1;ch=getchar();}
	while('0'<=ch&&ch<='9')ss=ss*10+ch-'0',ch=getchar();
	ss*=ff;
}
const int inf=2e18;
int C,T;
int a,b;
int gcd(int x,int y){
	return y?gcd(y,x%y):x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	dd(C),dd(T);
	while(T--){
		dd(a),dd(b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int ans=inf,c=abs(a-b);
		for(int i=1;i<=sqrt(c);++i)
		if(c%i==0){
			int k,t=i,x;
			k=(a+t-1)/t;
			x=t*k-a;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			t=c/i;
			k=(a+t-1)/t;
			x=t*k-a;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
}
//99999899
