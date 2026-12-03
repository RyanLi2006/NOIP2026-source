#include<bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pb push_back
#define pc putchar
#define now_time (1e3*clock()/CLOCKS_PER_SEC)
using namespace std;
const int inf=LLONG_MAX;
int C,T,a,b;
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){cout<<b<<endl;continue;}
		int c=b-a,p=c-a%c;
		if(a<c)
		{
			int mi=inf;
			for(int i=1;i*i<=c;i++)
				if(c%i==0&&i>=a)mi=min(mi,i);
				else if(c%i==0&&c/i>=a)mi=min(mi,c/i);
			c=mi,p=c-a;
		}
		if(a%c||b%c)a+=p,b+=p;
		//cout<<a<<" "<<b<<endl;
		cout<<(int)((__int128)(a)*(__int128)(b)/__gcd(a,b))<<endl;
	}
	return 0;
}
