//SN-0198 王 —乐 西安高新区第三初级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace zhu{bool ST;
int c,T,a,b,A,B,ans;
void calc(){
	int x=B-b;
	if(x<0) return;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
}
bool ED;string main(){
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a<b) swap(a,b);
		A=a-b,B=0,ans=1e18;
		for(int i=1;i*i<=A;i++){
			if(A%i==0){
				B=i;
				calc();
				B=A/i;
				calc();
			}
		}
		B=(b+A-1)/A*A;
		calc();
		cout<<ans<<"\n";
	}
	return "";
}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	cerr<<zhu::main()<<"\n"<<(&zhu::ST-&zhu::ED)/1048576.0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
