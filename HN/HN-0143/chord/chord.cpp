#include<bits/stdc++.h>
#define icezuikeai return 0;
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,aa,bb,ans;
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long cha=abs(a-b);
		if(cha==0){
			cout<<a<<'\n';
			continue;
	    }
		if(a%cha==0)aa=a;
		else aa=cha*(a/cha+1);
		long long bi=aa;
		for(long long i=1;i<=sqrt(bi);i++){
			if(bi%i==0){
				if(i>=a)aa=min(aa,i);
				if(bi/i>=a)aa=min(aa,bi/i);
			}
	    }
		bb=b+(aa-a);
		ans=aa*bb/__gcd(aa,bb);
	    cout<<ans<<'\n';
    }
    icezuikeai
}
