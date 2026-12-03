#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define w while
using namespace std;
const int N=6e5+300;
int c,T;
int n,q;
ll tg,tid,t;
struct node
{
	ll id;
	ll g;
} A[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	w(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>A[i].g;
		for(int i=1;i<=n;i++) cin>>A[i].id;
		w(q--)
		{
			cin>>tg>>tid>>t;
			int l=1,r=n;
			if(tid>A[n].id)
			{
				l=n;
				r=n+1;
			}
			else
			{
				w(l<r)
				{
					int mid=(l+r)/2;
					if(A[mid].id<tid) l=mid+1;
					else r=mid;
				}
				r=l,l--;
			}
			int tf=1;
			w(t>0)
			{
				if(A[l].g>tg && A[r].g>tg) break;
				if(tf)
				{
					if(r>n) break;
					if(t<A[r].id-tid) break;
					else
					{
						t-=(A[r].id-tid);
						tid=A[r].id;
						if(A[r].g>tg) tf=0;
						else tg+=A[r].g,r++; 
					}
				}
				else
				{
					if(l<1) break;
					if(t<tid-A[l].id) break;
					else
					{
						t-=(tid-A[l].id);
						tid=A[l].id;
						if(A[l].g>tg) tf=1;
						else tg+=A[l].g,l--;
					}
				}
			}
			cout<<tg;
			if(q) cout<<' ';
		}
		if(T) cout<<"\n";
	}
	return 0;
}
