#include<bits/stdc++.h>
#define int long long
#define ys ios::sync_with_stdio(0);
#define mc cin.tie(0);
#define zmdNB cout.tie(0);
#define endl "\n"
using namespace std;
const int N=2e5+10;
int n,m,ans,c,t,a,b;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ys mc zmdNB
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		ans=a/gcd(a,b)*b;
		int g=b-a,f=1;
		while(g&&f){
			int y=(a+g-1)/g*g;
			ans=min(ans,y/g*(b+y-a)),f=0;
			for(int i=2;i*i<=g;i++){
				if(g%i==0){
					g/=i,f=1;
					break;
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
//freopen
//	freopen
//	freopen("chrod.in","r",stdout);
//never gonna give you up,never gonna let you down.
/*
¿´T4
*/
