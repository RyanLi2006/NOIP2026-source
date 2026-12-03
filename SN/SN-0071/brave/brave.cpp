//SN0071 张轩睿 陕西师范大学附属中学 
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,n,q,b,y,t;
ll bm[500100];
int si[500100];
ll pre[500100];
ll di[500100];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>c>>T;
	if(c==15||c==16||c==17)
	{
		pre[0]=di[0]=0;
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>bm[i];
			for(int i=1;i<=n;i++) cin>>si[i];
			for(int i=1;i<=n;i++) pre[i]=pre[i-1]+bm[i];
			for(int i=1;i<=n;i++) di[i]=max(bm[i]-pre[i-1],di[i-1]);
//			for(int i=1;i<=n;i++) cout<<pre[i]<<' ';
//			cout<<'\n';
//			for(int i=1;i<=n;i++) cout<<di[i]<<' ';
//			cout<<'\n';
			while(q--)
			{
				cin>>b>>y>>t;
				int m1=distance(si,upper_bound(si+1,si+n+1,(y+t)));
//				while(si[m1]>y+t) m1--;
//				while(si[m1+1]<=y+t) m1++;
				int m2=distance(di,upper_bound(di,di+n+1,b));
//				while(di[m2]>b) m2--;
//				while(di[m2+1]<=b) m2++;
//				cout<<m1<<" "<<m2<<'\n';
				m1=min(m1,m2);
				m1--;
				cout<<pre[m1]+b;
				if(q) cout<<' ';
			}
			cout<<'\n';
		}
		return 0;	
	}
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>bm[i];
		for(int i=1;i<=n;i++) cin>>si[i];
		while(q--)
		{
			cin>>b>>y>>t;
			if(y>si[n])
			{
				cout<<b;
				if(q) cout<<' ';
				continue;
			}
			int d=distance(si,lower_bound(si+1,si+n+1,y));
//			cout<<"d="<<d<<'\n';
			int l=d-1,r=d;
			bool di=true;
			while(1)
			{
				if(b<bm[l]&&b<bm[r]) break;
//				cout<<"111";
				if(di)
				{
					if(r>n) break;
					if(si[r]-y>t) break;
					t-=(si[r]-y);
					y=si[r];
					if(b>=bm[r])
					{
						b+=bm[r];
						r++;
						continue;
					}
					else
					{
						di=false;
						continue;
					}
				}
				else
				{
					if(l<1) break;
					if(y-si[l]>t) break;
					t-=(y-si[l]);
					y=si[l];
					if(b>=bm[l])
					{
						b+=bm[l];
						l--;
						continue;
					}
					else
					{
						di=true;
						continue;
					}
				}
			}
			cout<<b;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
}
/*

15 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2100
*/
