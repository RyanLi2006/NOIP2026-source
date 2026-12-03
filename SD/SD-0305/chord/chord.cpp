#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
int id,t,a,b,c,cnt;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	c=b-a;
	if(c==0)cout<<a<<'\n';
	else if(c==1)cout<<a*b<<'\n';
	else{
//		cout<<"c: "<<c<<endl;
		int x,ans=inf;
		for(int i=1;i*i<=c;i++){
			if(c%i!=0)continue;
			int p1=i,p2=c/i;
//			cout<<p1<<" "<<p2<<endl;
			int c1=c/p1,c2=c/p2;
//			cout<<c1<<" "<<c2<<endl;
			int num1=(int)ceil(1.0*a/c1),num2=(int)ceil(1.0*a/c2);
//			cout<<num1<<" "<<num2<<endl;
			if(num1*c1-a>=0){
//				cout<<num1*c1<<endl;
				x=num1*c1-a;
				int na=a+x,nb=b+x;
				int res=na/(__gcd(na,nb))*nb;
				if(res>=0)ans=min(ans,res);
			}
			if(num2*c2-a>=0){
//				cout<<num2*c2<<endl;
				x=num2*c2-a;
				int na=a+x,nb=b+x;
				int res=na/(__gcd(na,nb))*nb;
				if(res>=0)ans=min(ans,res);
			}
//			cout<<endl;
		}
		cout<<ans<<'\n';
	}
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>id>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
0 4
3 8
8 3
4 11
63 1000000000
*/
