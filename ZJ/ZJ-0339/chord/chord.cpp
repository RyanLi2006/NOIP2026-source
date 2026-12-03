#include <bits/stdc++.h>
#define int long long
using namespace std;

int C,t;
int a,b,c;

void init()
{
	cin>>a>>b;
	
	if(a<b) swap(a,b);
	c=a-b;
}

void solve()
{
	if(c==0){
		cout<<a<<"\n";
		return;
	}
	
	set <int> s;
	
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			s.insert(i);
			s.insert(c/i);
		}
	}
	
	auto it=s.lower_bound(b);
	
	if(it==s.end())
	{
		int nb=(b-1)/c*c+c;
		int na=a+nb-b;
		cout<<na*nb/__gcd(na,nb)<<"\n";
		
		return;
	}
	
	int nb=*it;
	int na=a+nb-b;
	
	cout<<na*nb/__gcd(na,nb)<<"\n";
}

signed main()
{
	freopen("chord.in" ,"r",stdin );
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio();
	cin.tie(0);
	
	cin>>C>>t;
	
	while(t--){
		init();solve();
	}

	return 0;
}
