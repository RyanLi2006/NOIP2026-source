//SN-0123 王世宇 西安交通大学附属中学航天高级中学 
#include<bits/stdc++.h>
#define MAXN 500050
using namespace std;
long long gjl,place,tim,n,q,c,t,lose,cnt,i1,i2;
struct GW
{
	long long place,val;
};
GW gw[MAXN];
bool fight1()
{
	if(gjl>=gw[i1].val)
	{
		gjl+=gw[i1].val;
		return 1;//win
	}
	return 0;
}
bool fight2()
{
	if(gjl>=gw[i2].val)
	{
		gjl+=gw[i2].val;
		return 1;//win
	}
	return 0;
}
void right();
void left()
{
	if(i1==1&&i2==n) return;
	if(gjl<gw[i1].val&&gjl<gw[i2].val) return;
	while(tim-cnt>=0)
	{
		while(tim-cnt>=place-gw[i1].place&&i1>=1)
		{
			//cout<<cnt<<endl;
			cnt+=place-gw[i1].place;
			place=gw[i1].place;
			if(!fight1()) right();
			i1--;
		}
		return;	
	}
	return;
}
void right()
{
	if(i1==1&&i2==n) return;
	if(gjl<gw[i1].val&&gjl<gw[i2].val) return;
	while(tim-cnt>=0)
	{
		//OK
		//cout<<tim<<' '<<cnt<<' '<<gw[i2].place<<' '<<place<<' '<<i2<<endl;
		while(tim-cnt>=gw[i2].place-place&&i2<=n)
		{
			//cout<<tim-cnt<<' '<<gw[i2].place-place<<' '<<i2<<' '<<n<<endl;
			cnt+=gw[i2].place-place;
			place=gw[i2].place;
			if(!fight2()) left();
			i2++;
			//cout<<gjl<<endl;
		}
		return;	
	}
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(long long rfdci=0;rfdci<t;rfdci++)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
		{
			long long x;
			cin>>x;
			gw[i].val=x;
		}
		for(long long i=1;i<=n;i++)
		{
			long long x;
			cin>>x;
			gw[i].place=x;
		}
		for(int kkk=0;kkk<q;kkk++)
		{
			cin>>gjl>>place>>tim;
			cnt=0;
			long long i=1;
			while(place>gw[i].place&&i<=n)
			{
				//cout<<place<<' ';
				///cout<<gw[i].place<<' ';
				///cout<<i<<endl;
				i++;
			}//i is first gw
			i2=i;//right
			i1=i-1;//left
			if(i==1)
			{
				i1=1;
			}
			right();
			cout<<gjl<<' ';	
			}
			cout<<endl;
	}
	return 0;
}
//25PTS
//随便吧，无所谓了
//不学了
//YSUID:275171431
 
