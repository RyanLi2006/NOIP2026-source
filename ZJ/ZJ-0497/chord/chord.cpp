#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(b>a)swap(a,b);
		long long cha=a-b;
		long long ans=a*b/__gcd(a,b);
		for(int i=1;i<=sqrt(cha);i++){
			if(cha%i!=0)continue;
			long long j=i;
			long long add=a%j;
			if(add)add=j-add;
			ans=min(ans,(a+add)*(b+add)/i);
			j=cha/i;
			add=a%j;
			if(add)add=j-add;
			ans=min(ans,(a+add)*(b+add)/j);
		}
		cout<<ans<<"\n";
	}
	return 0;
}