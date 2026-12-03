#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int c,T,a,b;
vector<int> v1;
vector<int> v2;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >>c >>T;
	while(T--){
		cin >>a >>b;
		if(a==b){
			cout <<a <<"\n";
			continue;
		}
		v1.clear();
		v2.clear();
		if(a>b){
			swap(a,b);
		}
		int len=b-a;
		for(int i=1;i*i<=len;i++){
			if(len%i==0){
				v1.push_back(i);
				if(i*i!=len) v2.push_back(len/i);
			}
		}
		reverse(v2.begin(),v2.end());
		int ans=a*b/gcd(a,b);
		int w=a%len; 
		for(int i=0;i<v1.size();i++){
			int x=v1[i]-w;
			if(x<0){
				x+=len;
			}
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		for(int i=0;i<v2.size();i++){
			int x=v2[i]-w;
			if(x<0){
				x+=len;
			}
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout <<ans <<"\n";
	}
	return 0;
}
//9:24 过所有大样例 