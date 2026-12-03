#include<bits/stdc++.h>
using namespace std;
long long int c,t;
long long int N,Q;
long long int n[1000100][10],q[1000100][10];
long long int foward=1,weizhi=-1,chachong=0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>N>>Q;
		for(int i=1;i<=N;i++)
		{
			cin>>n[i][0];
		}
		for(int i=1;i<=N;i++)
		{
			cin>>n[i][1];
		}
		for(int i=1;i<=Q;i++)
		{
			for(int j=0;j<3;j++)
			{
				cin>>q[i][j];
			}
		}
		for(int l=1;l<=Q;l++)
		{
			foward=1;
			weizhi=-1;
			chachong=0;
			for(int i=1;i<=N;i++)
			{
				n[i][2]=0;
			}
			for(int i=1;i<N;i++)
			{
				if(q[l][1]>n[i][1]&&q[l][1]<n[i+1][1])
				{
					weizhi=i+1;
					break;
				}
			}
			if(q[l][1]<n[1][1])
			{
				weizhi=1;
			}
			if(weizhi==-1)
			{
				cout<<q[l][0]<<" ";
				continue;
			}
			while(q[l][2]>=0)
			{	
				if(n[weizhi][2]==1)
				{
					weizhi=weizhi+foward;
					if(weizhi>N||weizhi<=0)
					{
						break;
					}
					continue;
				}
				q[l][2]=q[l][2]-abs(n[weizhi][1]-q[l][1]);
				q[l][1]=n[weizhi][1];
				if(q[l][2]<0||weizhi>N||weizhi<=0||chachong==2)
				{
					break;
				}
				if(q[l][0]>=n[weizhi][0])
				{
					q[l][0]=q[l][0]+n[weizhi][0];
					n[weizhi][2]=1;
					chachong=0;
				}
				else
				{
					foward=0-foward;
					chachong+=1;
				}
				weizhi=weizhi+foward;
			}
			cout<<q[l][0]<<" ";
		}
		cout<<"\n";
	}
	return 0;
	}

