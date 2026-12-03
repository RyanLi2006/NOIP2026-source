/*
t1 so easy
i guess 234 will be super hard. better not
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid,t,a,b,c,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>cid>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		c=a-b;
		ans=a/(__gcd(a,b))*b;
		if(c==0){
			cout<<a<<"\n"; continue;
		}
		for(int i=1,tmpa,tmpb;i*i<=c;++i){
			if(c%i==0){
				if(a%i==0) tmpa=a,tmpb=b;
				else tmpa=a+(i-a%i),tmpb=b+(i-b%i);
				ans=min(ans,tmpa/i*tmpb);
				if(a%(c/i)==0) tmpa=a,tmpb=b;
				else tmpa=a+(c/i-a%(c/i)),tmpb=b+(c/i-b%(c/i));
				ans=min(ans,tmpa/(c/i)*tmpb);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

