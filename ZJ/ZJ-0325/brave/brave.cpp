#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxN=5e5+5;
struct node{
	int a,x;
}G[maxN];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
int query(int l,int r,int val)
{
	if(l==r) return l;
	int mid=(l+r)>>1;
	if(val>G[mid].x) query(mid+1,r,val);
	else             query(l,mid,val);
}
void exec()
{
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>G[i].a;
	for(int i=1;i<=n;i++) cin>>G[i].x;
	sort(G+1,G+n+1,cmp);
	for(int i=1;i<=q;i++)
	{
		int b,y,r;cin>>b>>y>>r;
		if(y>G[n].x)
		{
			cout<<b<<" ";
			continue;
		}
		int beg=query(1,n,y);
		int R=beg;
		int L=beg-1;
		r-=(G[R].x-y);
		int pos=1;
		while(r>=0)
		{
//			printf("L:%d R:%d b:%d r:%d pos:%d\n",L,R,b,r,pos);
			if(G[R].a>b&&G[L].a>b) break;
			if(pos==1)
			{
				if(b>=G[R].a)
				{
//					win
					b+=G[R].a;
					if(R==n) break;
					r-=G[R+1].x-G[R].x;
					R++;
				}
				if(b< G[R].a)
				{
//					switch
					if(L<0) break;
					r-=G[R].x-G[L].x;
					pos=0;
				}
			}
			else
			{
				if(b>=G[L].a)
				{
//					win
					b+=G[L].a;
					if(L==1) break;
					r-=G[L-1].x-G[L].x;
					L--;
				}
				if(b< G[L].a)
				{
//					switch
					if(R>n) break;
					r-=G[R].x-G[L].x;
					pos=1;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}

signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--) exec();
	
	return 0;
}
