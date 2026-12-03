#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T,a,b;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		int c=a-b,mn;
		if(c>b){
			mn=c;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=b)mn=min(mn,i);
					if(c/i>=b)mn=min(mn,c/i);
				}
			}
			cout<<a+(mn-b)<<'\n';
		}
		else{
			int k=b/c;
			if(b%c)k++;
			mn=k*c;
			a+=(mn-b);
			b=mn;
			cout<<a/__gcd(a,b)*b<<'\n';
		}
	}
	return 0;
}