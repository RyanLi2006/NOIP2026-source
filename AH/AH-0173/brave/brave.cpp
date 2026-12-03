#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,T,n,q,sum,att,fro,tim,l,r,mid,vis[N];
struct Node
{
    long long str,dis;
}a[N];
bool cmp(Node x,Node y)
{
    return x.dis<y.dis;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i].str;
        for(int i=1;i<=n;i++)   cin>>a[i].dis;
        sort(a+1,a+1+n,cmp);
        for(int t=1;t<=q;t++)
        {
			memset(vis,0,sizeof vis);
            cin>>att>>fro>>tim;
            if(fro<a[1].dis)	l=0,r=1;
            else if(fro>a[n].dis)
            {
				cout<<att<<" ";
                continue;
			}
			else
			{
				l=1,r=n;
				while(l<r-1)
				{
					mid=(l+r)/2;
					if(a[mid].dis<fro)  l=mid;
					else  r=mid;
				}
			}
			if(a[l].str>att&&a[r].str>att)
			{
				cout<<att<<" ";
				continue;
			}
			int whe=r;
            while(1)
			{
				int flag=0,t1=whe;
				for(int i=t1;i<=n;i++)
				{
					if(tim-(a[i].dis-fro)<0)
					{
						flag=1;
						break;
					}
					tim-=(a[i].dis-fro);
					fro=a[i].dis;
					whe=i;
					if(att>=a[i].str)   
					{
						if(vis[i]==0)
						{
							vis[i]=1;
							att+=a[i].str;
						}
					}
					else	
					{
						flag=2;
						break;
					}
				}
				if(flag==1||flag==0)
				{
					cout<<att<<" ";
					break;
				}
				flag=0;
				t1=whe;
				while(t1--)
				{
					if(tim-(fro-a[t1].dis)<0)
					{
						flag=1;
						break;
					}
					tim-=(fro-a[t1].dis);
					fro=a[t1].dis;
					whe=t1;
					if(att>=a[t1].str)   
					{
						if(vis[t1]==0)
						{
							vis[t1]=1;
							att+=a[t1].str;
						}
					}
					else
					{
						flag=2;
						break;
					}
				}
				if(flag==1||flag==0)
				{
					cout<<att<<" ";
					break;
				}
			}
        }
        cout<<endl;
    }
    return 0;
}
