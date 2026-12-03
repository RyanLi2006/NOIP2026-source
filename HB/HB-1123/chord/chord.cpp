#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
inline bool check(int x){
	for(int i=2;i<x;i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
inline int bei(int x,int y){
	int hyq=__gcd(x,y);
	if(hyq==1){
		return x*y;
	}
	if(x%y==0){
		return x;
	}
	return x*hyq; 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(check(a-b)){
			for(int i=1;i<=max(a,b);i++){
				int x=a+i;
				int y=b+i;
				if(__gcd(x,y)!=1){
					cout<<x;
					break;
				}
			}
			continue;
		}
		int last=bei(a,b);
		for(int i=1;i<=max(a,b);i++){
			int x=a+i;
			int y=b+i;
			int now=bei(x,y);
			if(now<0) continue;
			last=min(last,now);
		}
		cout<<last<<'\n';
	}
	return 0;
}
