#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
void find(int a,int b,int c){
	int ans=1e18+17;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			int x1=(i-a%i)%i;
			ans=min(ans,(a+x1)/i*(b+x1));
			int x2=((c/i)-a%(c/i))%(c/i);
			ans=min(ans,(a+x2)/(c/i)*(b+x2));
		}
	}
	cout<<ans<<'\n';
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		find(a,b,abs(a-b));
	}
	return 0;
} 