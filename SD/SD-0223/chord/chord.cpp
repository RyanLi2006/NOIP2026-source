#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int c,T,pri[N],tot;
long long a,b,d,yu,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		d=a-b,tot=0;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				pri[++tot]=i;
				if(i*i!=d){
					pri[++tot]=d/i;
				}
			}
		}
		ans=a*b/__gcd(a,b);
		for(int i=1;i<=tot;i++){
			yu=(pri[i]-a%pri[i])%pri[i];
			ans=min(ans,(a+yu)/__gcd(a+yu,b+yu)*(b+yu));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
