//#include<bits/stdc++.h>
#include<algorithm>
#include<iostream>
#include<cstring>
#include<iomanip>
#include<cstdio>
#include<string>
#include<vector>
#include<cmath>
#include<ctime>
#include<deque>
#include<queue>
#include<stack>
#include<list>
using namespace std;
typedef long long ll;
constexpr const ll inf=0x3f3f3f3f3f3f3f3f;
ll lcm(ll a,ll b){
	return a/__gcd(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int d=b-a;
		if(d==0){
			cout<<lcm(a,b)<<'\n';
			continue;
		}
		ll ans=lcm(a,b);
		vector<int>pl;
		for(int i=1;1ll*i*i<=d;i++){
			if(d%i==0){
				pl.push_back(i);
				pl.push_back(d/i);
			}
		}
		for(int x:pl){
			if(a<=x&&x<=b){
				ans=min(ans,lcm(x,x+d));
			}
		}
		int k=(a+d-1)/d;
		if(k<=b/d){
			ans=min(ans,1ll*d*k*(k+1));
		}
		cout<<ans<<'\n';
	}
	
	cout.flush();

	/*fclose(stdin);
	fclose(stdout);*/
	return 0;
}
/*
0 1
900000001 999999991

10999998900
*/
