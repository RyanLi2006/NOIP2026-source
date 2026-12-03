#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=LONG_LONG_MAX;
int id,t,a,b;
int lcm(int a,int b){return a*b/__gcd(a,b);}
signed main()
{
//	system("fc chord.out chord1.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>id>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a>b) swap(a,b);
		int c=b-a;
		int a2=ceil(1.0*a/c)*c;
		int ans1=lcm(a2,b+(a2-a)),ans2=inf;
		int ji=inf;
		for(int i=1;i*i<=c;i++){
			if(c%i) continue;
			if(i>=a) ji=min(ji,i);
			if(c/i>=a) ji=min(ji,c/i);
		}
		if(ji<inf) ans2=lcm(ji,b+(ji-a));
		cout<<min(ans1,ans2)<<endl;
	}
	return 0;
}
