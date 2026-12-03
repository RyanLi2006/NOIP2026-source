#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)

using namespace std;
const int N=1e5+10,inf=1e9+7;

int a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		int c=a-b,x=inf;
		if(c==0) cout<<a<<"\n";
		else{
			int p=(b+a-b-1)/(a-b);
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(i>=b) x=min(i-b,x);
					if(c/i>=b) x=min(c/i-b,x);
				}
			}
			if(x!=inf) cout<<a+x<<"\n";
			else cout<<1ll*p*(p+1)*c<<"\n";
		}
	}
	return 0;
} 
