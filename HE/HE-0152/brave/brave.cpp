//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
map<int,int> ma;
map<int,int> bu;
int a[500005],x[500005],y;
long long b,r;
int js=0;
void cz()
{
	js=0;
	int zf=1;
	//正走 
	while(r&&js<2)
	{
		if(zf==1)
		{
			map<int,int>::iterator it=ma.lower_bound(y);
			//第一次>=y 
			if(it==ma.end())
			{
				return ;
			}
			if(it->first==y)
			{
				it++;
			}
			if(it==ma.end())
			{
				return ;
			}
			if(it->first-y<=r)
			{
				r-=it->first-y;
				y=it->first;
				if(b>=it->second)
				{
					//cout<<"yong"<<b;
					js=0;
					b+=it->second;
					bu[it->first]=it->second;
					//cout<<"打败"<<it->first<<"位置变为"<<b<<'\n';
					ma.erase(it);
				}
				else
				{
					zf*=-1;
					js++; 
				}
			}
			else
			{
				return ;
			}	
		}
		else
		{
			map<int,int>::iterator it=ma.upper_bound(y);
			//第一次>y 
			
			if(it==ma.begin())
			{
				return ;
			}
			it--;
			if(it->first==y)
			{
				if(it==ma.begin())
				{
					return ;
				}
				it--;
			}
			//<=y
			if((y-it->first)<=r)
			{
				r-=(y-it->first);
				y=it->first;
				if(b>=it->second)
				{
					//cout<<"yong"<<b;
					js=0;
					b+=it->second;
					bu[it->first]=it->second;
					//cout<<"打败"<<it->first<<"位置变为"<<b<<'\n';
					ma.erase(it);
				}
				else
				{
					zf*=-1;
					js++;
				}
			}
			else
			{
				return ;
			}
		}
	}
}
//0 1
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
//诶，云朵！
//哒哒哒哒哒，好想玩原神(云原神) 
//(中间忘了)
//(后面忘了) 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ma.clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			ma[x[i]]=a[i];
		}
		//cout<<" "<<ma[9]<<" ";
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			for(map<int,int>::iterator j=bu.begin();j!=bu.end();j++)
			{
				ma[j->first]=j->second;
			}
			bu.clear();
			cz();
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	//cout<<"freopen"<<'\n';
	return 0;
}
