#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
int c,t,n,q;
int a[500005],x[500005];
ll b,y,r;
ll pre[500005];
ll ans[500005];
bool vis[500005];
struct Brave{
	int b,y,r,id;
}br[500005];
bool cmp(Brave a,Brave b)
{
	return a.b<b.b;
}
int main()
{
//	freopen("brave1.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if((c>=15&&c<=17)||c==0)
		{
			for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
			for(int i=1;i<=q;i++)cin>>br[i].b>>br[i].y>>br[i].r,br[i].id=i;
			sort(br+1,br+1+q,cmp);
			int l=0; 
			for(int i=1;i<=q;i++)
			{
				int tmp=upper_bound(x+1,x+1+n,br[i].y+br[i].r)-x-1;
				int tmpb=br[i].b+pre[l];
				while(tmpb>=a[l]&&l<=n)l++,tmpb+=a[l];
				l--;
//				cout<<tmp<<" "<<l<<" "<<tmpb<<"\n";
				ans[br[i].id]=pre[min(tmp,l)]+br[i].b;
			}
			for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
		}
		else
		{
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>r;
				fill(vis+1,vis+1+n,0);
				ll tmp=upper_bound(x+1,x+1+n,y)-x,pos=y,f=1;
				if(pos>x[n])
				{
					cout<<b<<" ";
					continue;
				}
				int cnt=0;
				while(1)
				{
					r-=(pos>=x[tmp]?pos-x[tmp]:x[tmp]-pos);
					pos=x[tmp];
					vis[tmp]=1;
					if(r<0)break;
					if(b>=a[tmp])b+=a[tmp];
					else f=-1,cnt++;
					do
					{
						tmp+=f;
					}
					while(vis[tmp]);
//					cout<<"pos: "<<pos<<" "<<"power: "<<b<<" ";
					if(tmp<1||tmp>n||cnt>=2)break;
				}
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
 }
//12pts
