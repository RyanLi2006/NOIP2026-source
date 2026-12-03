#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int a,int b){return (b==0?a:gcd(b,a%b));}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) {cout<<a<<'\n';continue;}
		int s=b-a,ans=0x7fffffffffffffffll;
		vector<int> f;
		for(int i=1;i*i<=s;i++)
			if(s%i==0)
				f.push_back(i);
		for(int i=f.size()-1;i>=0;i--)
			if(f[i]*f[i]!=s)
				f.push_back(s/f[i]);
		for(auto p:f){
			int a1=(a+p-1)/p*p,b1=(b+p-1)/p*p;
			ans=min(ans,a1*b1/gcd(a1,b1));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
 * sample1:
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*  sample2:
0 4
1 1
1000 1
4 13
999 1000
*/
