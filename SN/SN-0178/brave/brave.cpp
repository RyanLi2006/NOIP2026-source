#include<bits/stdc++.h>
using namespace std;
const int N=500010;
struct brave
{
	int b,j;
	long long r;
};
bool killed[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(killed,false,sizeof killed);
		int n,q;
		cin>>n>>q;
		int a[n];
		int pos[n];
		
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
			
		}
		for(int i=0;i<n;i++)
		{
			cin>>pos[i];
		}
		vector<brave> c(q+1);
		for(int i=1;i<=q;i++)
		{
			cin>>c[i].b>>c[i].j>>c[i].r;
		}
		for(int i=1;i<=q;i++)
		{
			int zhan=c[i].b;
			int post=c[i].j;
			long long timer=c[i].r;
			bool  turn=1;
			int start=lower_bound(pos,pos+n,post)-pos; 
	
			while(timer>=0)
			{
				
				
				if(post>pos[n]&&(post<pos[0]&&turn==0))
				{
					cout<<zhan<<' ';
					break;
				}
				int now=a[start];
				if(a[start]>zhan&&a[start-1]>zhan)
				{
					cout<<zhan<<' ';
					break;
				}
				if(zhan>=now&&turn==1&&!killed[pos[start]]&&post==pos[start])
				{
					zhan+=now;
					killed[pos[start]]=true;
					post++;
					start++;
					
				}
				else if(zhan>=now&&turn==0&&!killed[start]&&post==pos[start])
				{
					zhan+=now;
					killed[start]=true; 
					post--;
					start--;
				}
				else if(turn==1&&post==pos[start]&&!killed[pos[start]])
				
				{
					turn=0;
					start--; 
				}
				else if(turn==0&&post==pos[start]&&!killed[pos[start]])
				{
					turn =1;
					start++;
				}
				else if(turn==1&&(post!=pos[start]||(post==pos[start]&&killed[pos[start]])))
				{
					post++;
				}
				else if(turn==0&&(post!=pos[start]||(post==pos[start]&&killed[pos[start]])))
				{
					post--;
				}
				if(timer==0)
				{
					cout<<zhan<<' ';
				}
				timer--;
			}
		   
		}
		cout<<endl;
	}
	
	return 0;
}
