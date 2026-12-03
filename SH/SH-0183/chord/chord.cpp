#include <bits/stdc++.h>
using namespace std;
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define foR(i,a,b) for(int i=a;i>=b;i--)

const int maxn=0;
int c,t,a,b;

int gcd(int a,int b){
	if(a<b)return gcd(b,a);
	if(b==0)return a;
	return gcd(b,a%b);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	For(i,1,t){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int d=a-b;
		if(b>=d){
			int na=((a-1)/d+1)*d;
			int nb=((b-1)/d+1)*d;
			cout<<na*nb/d<<'\n';
		}
		else{
			int nb=d/(gcd(d/b,d));
			int na=a+nb-b;
			cout<<na<<'\n';
		}
	}
	return 0;
}

