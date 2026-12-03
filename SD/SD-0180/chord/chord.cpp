#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int gcd(int a,int b){
	return(!b?a:gcd(b,a%b));
}
void sovle(){
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	int x=b-a;
	vector<int>v;
	for(int i=1;i*i<=x;++i){
		if(x%i==0){
			v.push_back(i);
			if(i*i!=x)v.push_back(x/i);
		}
	}
	int ans=a/gcd(a,b)*b;
	for(auto p:v){
		int tmp=(a/p+1)*p-a;
//		cout<<tmp<<' ';
		ans=min(ans,(a+tmp)/gcd(x,a+tmp)*(b+tmp));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t,c;
	cin>>c>>t;
	while(t--){
		sovle();
	}
	return 0;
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
