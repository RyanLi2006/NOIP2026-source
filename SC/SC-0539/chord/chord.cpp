#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int C,T,a,b,c;
int check(int d){
	int len=c/d;
	int A=(a+len-1)/len*len;
	int B=(b+len-1)/len*len;
	return A*B/len;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		c=abs(a-b);
		if(c==0){
			cout<<a<<endl;
			continue;
		}int ans=1e18;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,check(i));
				if(i*i!=c){
					ans=min(ans,check(c/i));
				}
			}
		}cout<<ans<<endl;
	}
	return 0;
}
/*
PS:此题要拍
*/