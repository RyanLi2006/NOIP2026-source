#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,q,ql[200005],qr[200005]; 
struct xy
{
	ll a,b;
} bo[200005];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{	ll mx=0,pos=0;
		cin>>n>>q;
		ql[0]=0;
		qr[n+1]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>bo[i].a>>bo[i].b;
			ql[i]=min(bo[i].b,bo[i].a+ql[i-1]);
		}
		for(int i=n;i>=1;i--)
		{
			qr[i]=min(bo[i].b,qr[i+1]+bo[i].a);
			if(qr[i]+ql[i]>mx)
			{
				mx=qr[i]+ql[i];
				pos=i;
			}
		}
		for(int i=1;i<n;i++)
		{
			int y,x;
			cin>>y>>x;
		}
		while(q--)
		{	ll ans=0;
			int w,r,li=pos-1,ri=pos+1;
			cin>>w>>r;
			int op=0;
			while(li>=1&&ri<=n)
			{
				if(r==0)
				{
					if(op==1)
					{
						ri+=w;
					}
					else if(op==-1)
					{
						li-=w;
					}
					else
					{
						if(bo[li].a<bo[ri].a)
						{
							ri+=w;
						}
						else
						{
							li-=w;
						} 
					}
					w=0;
					break;
				}
				if(bo[li].a<bo[ri].a)
				{
					if(op==1||op==0)
					{
						ri++;
						w--;
					}
					else
					{	op=-1;
						r--;
						ri++;
						w--;
					}
				}
				else
				{
					if(op==-1||op==0)
					{
						li--;
						w--;
					}
					else
					{	op=-1;
						r--;
						li--;
						w--;
					}
				}
			}
			ll temp=bo[li+1].a;
			for(int i=li;i>=1;i--)
			{
				ans+=min(bo[i].a+temp,bo[i].b);
				temp=min(bo[i].a+temp,bo[i].b);
			}
			temp=bo[ri-1].a;
			for(int i=ri;i<=n;i++)
			{
				ans+=min(bo[i].a+temp,bo[i].b);
				temp=min(bo[i].a+temp,bo[i].b);
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	
	
	return 0;
}

