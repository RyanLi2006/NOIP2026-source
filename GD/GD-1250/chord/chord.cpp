#include<bits/stdc++.h>
#define int long long 
using namespace std;
int kskbl,T;
int a,b,m,my_oi,minn,my_a_x,my_x;
void solve()
{
	my_oi=0;
	minn=0x3f3f3f3f3f3f3f3f;
	cin>>a>>b;
	if(a>b) swap(a,b);
	m=b-a;
	for(int i=1;i*i<=m;i++)
	{
		if(m%i==0)
		{
			if(a%i==0) my_oi=a/i;
			else my_oi=a/i+1;
			my_a_x=my_oi*i;
			my_x=my_a_x-a;
			minn=min(minn,(a+my_x)*(b+my_x)/i);
			
			if(a%(m/i)==0) my_oi=a/(m/i);
			else my_oi=a/(m/i)+1;
			my_a_x=my_oi*(m/i);
			my_x=my_a_x-a;
			minn=min(minn,(a+my_x)*(b+my_x)/(m/i));
		} 
	}
	if(m==0) cout<<a<<'\n';
	else cout<<minn<<'\n';
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>kskbl>>T;
	while(T--)
	{
		solve();
	}
	return 0;
} 
