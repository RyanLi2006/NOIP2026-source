#include<bits/stdc++.h>
using namespace std;
#define int long long
int test,T;
int a,b;
int gys(int a,int b){
	if(b==0)return a;
	return gys(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>test>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<b<<endl;
			continue;
		}
		int x=b-a;
		int ans=a*b/gys(a,b);
		for(int i=2;i*i<=x;i++){
			if(x%i==0){
				int u=a/i;
				int aa=i*(u+1),bb=i*(u+1)-a+b;
				ans=min(ans,aa*bb/gys(aa,bb));
				u=a/(x/i);
				aa=(x/i)*(u+1),bb=(x/i)*(u+1)-a+b;
				ans=min(ans,aa*bb/gys(aa,bb));
			}
		}
		int i=x;
		int u=a/i;
		int aa=i*(u+1),bb=i*(u+1)-a+b;
		ans=min(ans,aa*bb/gys(aa,bb));
		cout<<ans<<endl;
	}
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
