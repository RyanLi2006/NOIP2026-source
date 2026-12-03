#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long d;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<'\n';
		return ;
	}
	if(b-a==1){
		cout<<a*b<<'\n';
		return ;
	}
	d=b-a;
	long long mi=1000000000000000000ll;
	for(long long i=1;i*i<=d;i++){
		if(d%i)continue;
		long long an=d/i;
		long long cnt=a/i;
		if(a%i)cnt++;
		mi=min(mi,cnt*(cnt+an)*i);
		cnt=a/an;
		if(a%an)cnt++;
		mi=min(mi,cnt*(cnt+i)*an);
	}
	cout<<mi<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t,c;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
