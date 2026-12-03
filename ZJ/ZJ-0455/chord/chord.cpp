#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,x,ans; 
void check(int i){
	int newa=a+(i-a%i);
	int newb=b+newa-a;
	int newgcd=__gcd(newa,newb);//cout<<newa<<' '<<newb<<' '<<newgcd<<endl;
	ans=min(ans,newa*newb/newgcd);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		x=abs(a-b);
		ans=a*b/__gcd(a,b);
		for(int i=1;i<=sqrt(x);i++){
			if(x%i==0){
				check(i);
				check(x/i);
			}
		}
		cout<<ans<<endl;
	}
}
