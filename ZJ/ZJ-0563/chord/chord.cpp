#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int c,n,a,b;
int G(int a,int b){
	if(b==0) return a;
	return G(b,a%b);
}
int L(int a,int b){
	return a/G(a,b)*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int T;
	cin>>c>>T;
	if(c>=16&&c<=18){
		while(T--){
			cin>>a>>b;
			if(a>b){
				int c=a;
				a=b;
				b=c;
			}
			cout<<L(b+b-2*a,b-a)<<"\n";
		}
		return 0;
	}
	while(T--){
		int ans=LLONG_MAX;
		cin>>a>>b;
		n=abs(a-b);
		for(int i=0;i<=n;i++){
			ans=min(ans,L(a+i,b+i));
		}
		cout<<ans<<"\n";
	} 
	return 0;
}

