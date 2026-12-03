#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,i,j,k,l,o,p,minx,maxx,tw,tp=0,timex=0,deadnum=0;bool ssx;
struct monster{
	long long a,x,dead;
}mon1;
struct brave
{
	long long b,y,r;
}br1;
vector<monster>mon;
vector<brave>br;
bool find_next(long long y)
{
	deadnum=0;
	if(tw==-1)
	{
		tp=0;
		for(o=0;o<n;o++){
		if(mon[o].x<y&&mon[o].dead==0){
			tp=o;}
		else if(mon[o].x<y&&mon[o].dead==1)deadnum=deadnum+1;
		else if(mon[o].x>=y)
		{
			if(deadnum>=o)return 0;
			else return 1;
		}
		}
	}
	else if(tw==1)
	{
		tp=n-1;
		for(o=n-1;o>=0;o--){
		if(mon[o].x>y&&mon[o].dead==0){
			tp=o;}
		else if(mon[o].x>y&&mon[o].dead==1)deadnum=deadnum+1;
		else if(mon[o].x<=y){
			if(deadnum>=n-o-1)return 0;
			else return 1;
			}
		}
	}
	return 1;
}
void sortm()
{
	for(o=0;o<n;o++)
	{
		for(p=o+1;p<n;p++)
		{
			if(mon[p].x<mon[o].x)swap(mon[p],mon[o]);
		}
	}
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(i=0;i<t;i++)
    {
		minx=0;
		maxx=0;
		mon.clear();
		br.clear();
		cin>>n>>q;
		for(j=0;j<n;j++)
		{
			cin>>mon1.a;
			mon1.x=0;
			mon1.dead=0;
			mon.push_back(mon1);
		}
		for(j=0;j<n;j++)
		{
			cin>>mon1.x;
			mon[j].x=mon1.x;
		}
		sortm();
		minx=mon[0].x;
		maxx=mon[n-1].x;
		for(j=0;j<q;j++)
		{
			cin>>br1.b>>br1.y>>br1.r;
			br.push_back(br1);
		}
		for(j=0;j<q;j++)
		{
			timex=0;
			tw=1;
			for(k=0;k<n;k++)mon[k].dead=0;
			find_next(br[j].y);
			while(!((tw==1&&br[j].y>maxx)or(tw==-1&&br[j].y<minx)) && abs(mon[tp].x-br[j].y)<=br[j].r && timex<2)
			{
				//cout<<br[j].y<<" "<<tp<<" "<<mon[tp].x<<"\t";
						//cout<<abs(mon[tp].x-br[j].y)<<" "<<br[j].r<<endl;
						br[j].r=br[j].r-abs(mon[tp].x-br[j].y);
						br[j].y=mon[tp].x;
						if(br[j].b>=mon[tp].a)
						{
							br[j].b+=mon[tp].a;
							mon[tp].dead=1;
							timex=0;
						}
						else {
							tw=-tw;
							timex=timex+1;
							br[j].r=br[j].r-1;
							br[j].y=br[j].y+tw;
						}
					
						ssx=find_next(br[j].y);
						if(ssx==0){timex=2;break;}
			}
			cout<<br[j].b<<" ";
		}
		cout<<endl;
	}
    return 0;
}
