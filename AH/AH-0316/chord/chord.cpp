#include <bits/stdc++.h>
using namespace std;
long long a,b,mi;
void qi(long long x){
	long long c=x-(b%x);
	c%=x;
	long long na=a+c,nb=b+c;
	mi=min(mi,na*nb/x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	long long c,t;cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		mi=1000000000000000000ll;
		for(long long i=1;i*i<=a-b;i++)
			if((a-b)%i==0){
				qi(i);
				if(i*i!=a-b)
					qi((a-b)/i);
			}
		if(a==b) cout<<a<<'\n';
		else cout<<mi<<'\n';
	}
	return 0;
}
