#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int C,T,n,q;
int x[N],y;
ll a[N],b,t;
ll maxx[N][2],pre[N][2]; //0=L 1=R
ll ans_C[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			maxx[i][0]=maxx[i][1]=-1;
		}
		maxx[0][0]=maxx[n+1][1]=-1;
		pre[0][0]=pre[n+1][1]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			maxx[i][0]=max(maxx[i-1][0],a[i]);
			pre[i][0]=pre[i-1][0]+a[i];
			maxx[n-i+1][1]=max(maxx[n-i+2][1],a[n-i+1]);
			pre[n-i+1][1]=pre[n-i+2][1]+a[n-i+1];
		}
		if(C>=1&&C<=14||!C)
		{
			while(q--)
			{
				cin>>b>>y>>t;
				if(y>x[n])
				{
					cout<<b<<" ";
					continue;
				}
				int l=1,r=n,mid,w;
				while(l<r)
				{
					mid=(l+r)/2;
					if(x[mid]<=y) l=mid+1;
					else r=mid;
				}
				l=r-1;w=1;
				while(t)
				{
					int att;
					if(w) att=r;
					else att=l;
					if(abs(x[att]-y)>t) break;
					t-=abs(x[att]-y);
					y=x[att]; 
					if(b>=a[att])
					{
						b+=a[att];
						if(w) r++;
						else l--;
					}
					else w=1-w;
					if((l<=0&&!w)||(r>n&&w)||(b<a[l]&&b<a[r])) break;
					//cout<<y<<" "<<t<<" "<<att<<endl; 
				}
				cout<<b<<" ";
			}
		}
		else if(15<=C&&C<=17)
		{
			ll now=0;
			ans_C[0]=0;
			for(int i=1;i<=n;i++)
				ans_C[i]=max(a[i]-now,ans_C[i-1]),now+=a[i];
			while(q--)
			{
				cin>>b>>y>>t;
				int l=1,r=n,mid;
				ll en1=b,en2=b;
				while(l<r)
				{
					mid=(l+r)/2;
					if(x[mid]<=y+t) l=mid+1;
					else r=mid;
				}
				en1=pre[r-1][0]+b;
				l=1,r=n;
				while(l<r)
				{
					mid=(l+r)/2;
					if(ans_C[mid]<=b) l=mid+1;
					else r=mid;
				}
				en2=pre[r-1][0]+b;
				cout<<min(en1,en2)<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
