#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) cout<<a<<'\n';
		else if(b%a==0) cout<<b<<'\n';
		else if((b-a)==1) cout<<a*b<<'\n';
		else if(a<=1000&&b<=1000){
			for(int x=0;x<=1000;x++){
				if((b+x)%(a+x)==0){
					cout<<b+x<<'\n';
					break;
				}
			}
		}
		else{
			if((b-a*2)<0) cout<<a*b/__gcd(a,b)<<'\n';
			else{
				for(int x=0;x<=b-a*2;x++){
					if((b+x)%(a+x)==0){
						cout<<b+x<<'\n';
						break;
					}
				}
			}
		}
	}
	return 0;
}
/*
 * 3 8
 * */
