#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=(r);i++)
const int N=1;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int A,B,c,T;cin>>c>>T;
	while(T-- and cin>>A>>B){
		if(A==B){cout<<A<<endl;continue;}
		int ans=A*B/__gcd(A,B);
		if(B<A)swap(A,B);
		B-=A;
		if(A<=B){
			rep(i,1,B){
				if(i*i>B)break;
				if(B%i!=0)continue;
				int x=i,y=B/i;
				if(A<=x)ans=min(ans,(B+x)*x/__gcd(B,x));
				if(A<=y)ans=min(ans,(B+y)*y/__gcd(B,y));
			}
			cout<<ans<<endl;
		}else{
			rep(i,1,B){
				if(i*i>B)break;
				if(B%i!=0)continue;
				int x=i,y=B/i,X=(A+x-1)/x*x,Y=(A+y-1)/y*y;
				ans=min({ans,(B+X)*X/__gcd(B,X),(B+Y)*Y/__gcd(B,Y)});
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
/*
*/
