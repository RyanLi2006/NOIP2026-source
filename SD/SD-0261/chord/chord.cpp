#include<bits/stdc++.h>
using namespace std;
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define int long long 

int cut(int n,int k){
	int res=n;
	for(int i=2;i*i<=n;i++){
		if(n%i)continue;
		if(i>=k)res=min(res,i);
		int t=n/i;
		if(t>=k)res=min(res,t);
	}
	return res;
}

int qaq(int a,int b){
	return a*b/__gcd(a,b);
}

signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		if(c<=9){
			int ans=qaq(a,b);
			For(i,1,a){
				ans=min(ans,qaq(a+i,b+i));
			}
			cout<<ans<<'\n';
			continue;
		}
		int g=__gcd(a,b);
		int t1=a*b/g;
		if(t1==a){
			cout<<t1<<'\n';
			continue;
		}
		int sub=a-b;
		int t2;
		if(sub<=b){
			if(sub<=100){
				a+=sub-1;
				b+=sub-1;
				t2=a*b/__gcd(a,b);
			}else{
				int t=sub-sub%100-1;
				a+=t;
				b+=t;
				t2=a*b/__gcd(a,b);
			}
		}
		else{
			int t=cut(sub,b);
			t2=a+t-b;
		}
		cout<<min(t1,t2)<<'\n';
	}
	return 0;
}




