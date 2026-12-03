#include<bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define For(i,a,b) for (int (i)=(a);(i)<=(b);(i)++)
#define Gor(i,a,b) for (int (i)=(a);(i)>=(b);(i)--)
#define mem(a,b) memset(a,b,sizeof(a))
using namespace std;
const int N=1e5+10,inf=2e9;
int C,T,a,b,ans;
int gcd(int a,int b){
	if (b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	IOS
	cin >> C >> T;
	while (T--){
		cin >> a >> b;
		if (a<b) swap(a,b);
		int d=a-b;
		ans=a*b/gcd(a,b);
		for (int i=1;i*i<=d;i++){
			if (d%i!=0) continue;
			int x=i;
			int aa=((a-1)/x+1)*x;
			int bb=b+(aa-a);
			if (gcd(aa,bb)==x) ans=min(ans,aa/x*bb);
			x=d/i;
			aa=((a-1)/x+1)*x;
			bb=b+(aa-a);
			if (gcd(aa,bb)==x) ans=min(ans,aa/x*bb);
		}
		cout << ans << '\n';
	}
}
