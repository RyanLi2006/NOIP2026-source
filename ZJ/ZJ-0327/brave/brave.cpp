#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int BP,T,n,q;
ll a[N],x[N],sum[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>BP>>T;
	while(T--)
	{
		cin>>n>>q;
		ll mx=0;
		for(int i=1;i<=n;i++) cin>>a[i],mx=max(mx,a[i]),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			ll b,y,t,c,L,R,bL,bR,pos,lst;
			cin>>b>>y>>t;
			auto it=lower_bound(x+1,x+1+n,y);
			if(it==x+1+n) goto BreakPlus;
			pos=it-x;
			L=pos,R=pos-1,bL=-1,bR=-1,lst=y;
			while(bL!=L||bR!=R)
			{
				bL=L,bR=R;
				for(;R<n;R++)
				{
					if(b>=mx)
					{
						it=upper_bound(x+1,x+1+n,lst+t)-1;
						pos=it-x;
						if(pos>=R) b+=sum[pos]-sum[R];
						goto BreakPlus;
					}
					c=x[R+1]-lst;
					// cerr<<"经过 "<<c<<" 从 "<<lst<<" 到达 "<<x[R+1]<<'\n';
					lst=x[R+1];
					if(t>=c)
					{
						t-=c;
						// cerr<<"时间减少 "<<c<<", 当前剩余 "<<t<<'\n';
						if(b>=a[R+1]) b+=a[R+1]/*,cerr<<"当前位置可被击败, 攻击力增加 "<<a[R+1]<<", 目前 "<<b<<'\n'*/;
						else {/*cerr<<"无法击败，前方掉头\n";*/ break;}
					}
					else {/*cerr<<"时间不足, 需要 "<<c<<", 实际 "<<t<<'\n';*/ goto BreakPlus;}
				}
				if(R==n) {/*cerr<<"已到达右边界, 不可能增加答案，跑路\n";*/ goto BreakPlus;}
				c=x[R+1]-x[L];
				// cerr<<"折返，经过 "<<c<<" 从 "<<x[R+1]<<" 到达 "<<x[L]<<'\n';
				if(t>=c) t-=c/*,cerr<<"时间减少 "<<c<<", 当前剩余 "<<t<<'\n'*/;
				else {/*cerr<<"时间不足, 需要 "<<c<<", 实际 "<<t<<'\n';*/ goto BreakPlus;}
				for(;L>1;L--)
				{
					if(b>=mx)
					{
						it=lower_bound(x+1,x+1+n,x[L]-t);
						pos=it-x;
						if(pos<=L) b+=sum[L-1]-sum[pos-1];
						goto BreakPlus;
					}
					c=x[L]-x[L-1];
					// cerr<<"经过 "<<c<<" 从 "<<x[L]<<" 到达 "<<x[L-1]<<'\n';
					if(t>=c)
					{
						t-=c;
						// cerr<<"时间减少 "<<c<<", 当前剩余 "<<t<<'\n';
						if(b>=a[L-1]) b+=a[L-1]/*,cerr<<"当前位置可被击败, 攻击力增加 "<<a[L-1]<<", 目前 "<<b<<'\n'*/;
						else {/*cerr<<"无法击败，前方掉头\n";*/ break;}
					}
					else {/*cerr<<"时间不足, 需要 "<<c<<", 实际 "<<t<<'\n';*/ goto BreakPlus;}
				}
				if(L==1) {/*cerr<<"已到达左边界, 不可能增加答案，跑路\n";*/ goto BreakPlus;}
				c=x[R+1]-x[L-1];
				// cerr<<"折返，经过 "<<c<<" 从 "<<x[L-1]<<" 到达 "<<x[R+1]<<'\n';
				if(t>=c) t-=c/*,cerr<<"时间减少 "<<c<<", 当前剩余 "<<t<<'\n'*/;
				else {/*cerr<<"时间不足, 需要 "<<c<<", 实际 "<<t<<'\n';*/ goto BreakPlus;}
			}
			BreakPlus:
				cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 1
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
*/