#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,w,A,B,ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;ans=a*b/__gcd(a,b);
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		w=b-a;
		for(int i=1;i*i<=w;i++)
			if(w%i==0){
				A=(a+i-1)/i*i;B=(b+i-1)/i*i;
				ans=min(ans,A*B/__gcd(A,B));
				if(i*i!=w){
					int k=w/i;
					A=(a+k-1)/k*k;B=(b+k-1)/k*k;
					ans=min(ans,A*B/__gcd(A,B));
				}
			}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
8:56 包括对拍

*/