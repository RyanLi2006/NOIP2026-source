#include <iostream>

using namespace std;

int t,a,b,m;
long long ans;

void upd(int d){
	if (a%d==b%d)
		ans=min(ans,1ll*(a+(d-a%d)%d)*(b+(d-b%d)%d)/d);
}

void work(){
	cin>>a>>b;
	if (a==b){
		cout<<a<<"\n";
		return;
	}
	if (a<b) swap(a,b); // a>b
	m=a-b,ans=1e18;
	for (int i=1;i*i<=m;i++)
		if (m%i==0)
			upd(i),upd(m/i);
	cout<<ans<<"\n";
}

int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>t>>t;
	while (t--)
		work();
	return 0;
}
