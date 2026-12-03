#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=2e18;
int id,t,res;
int gets(int x,int y){
	return ((x-1)/y+1)*y;
}
int solve(int a,int b,int x){
	int xx=gets(b,x)-b;
//	cerr<<b<<" "<<x<<" "<<xx<<" "<<(b+xx)/x*(a+xx)<<endl;
	return (b+xx)/x*(a+xx);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		res=inf;int la=a;
		a=abs(a-b);
		if(a==0){
			cout<<b<<"\n";
			continue;
		}
		for(int i=1;i*i<=a;i++){
			if(a%i)continue;
			res=min(res,solve(la,b,i));
			res=min(res,solve(la,b,a/i));
		}
		cout<<res<<"\n";
	}
} 
//8:46
//¹Ø×¢ÂåÌìÒÀĞ»Ğ»ß÷ 
