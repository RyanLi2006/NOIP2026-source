#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll c,t;
ll n,q;
struct node
{
	ll a,x;
	node()
	{
		a=x=0;
	}
	node(ll a1,ll x1)
	{
		a=a1,x=x1;
	}
	bool operator <(node another) const
	{
		return x<another.x;
	}
};
node nodes[600050];
void solve1()
{
	while(q--)
	{
		ll bb,yy,rr;
		cin>>bb>>yy>>rr;
		ll pos=upper_bound(nodes+1,nodes+1+n,node(0,yy))-nodes;
		if(pos==n+1 || nodes[pos].x-yy>rr)//will meet no_one
		{
			cout<<bb<<' ';
			continue;
		}
		ll time_left=rr-(nodes[pos].x-yy);
		ll cur_atk=bb;
		ll seg_l=pos,seg_r=pos;
		ll cur_dir=1;
		ll defeat_combo=0;
		while(1)
		{
			if(time_left<0)
			{
				break;
			}
			if(cur_atk>=nodes[pos].a)//you are victorious
			{
				//cout<<"win @ pos "<<pos<<" t="<<time_left<<endl;
				cur_atk+=nodes[pos].a;
				defeat_combo=0;
			}
			else//mission failed
			{
				//cout<<"lose @ pos "<<pos<<" t="<<time_left<<endl;
				if(cur_dir==1)
				{
					seg_r--;
				}
				else
				{
					seg_l++;
				}
				cur_dir=!cur_dir;
				defeat_combo++;
				if(defeat_combo==2)//in cycle
				{
					break;
				}
			}
			if(cur_dir==1)//->
			{
				seg_r++;
				if(seg_r==n+1)
				{
					break;
				}
				time_left-=abs(nodes[pos].x-nodes[seg_r].x);
				pos=seg_r;
			}
			else//<-
			{
				seg_l--;
				if(seg_l==0)
				{
					break;
				}
				time_left-=abs(nodes[pos].x-nodes[seg_l].x);
				pos=seg_l;
			}
		}
		cout<<cur_atk<<' ';
	}
	cout<<'\n';
}
ll solveB_sum[100050];
void solveB()
{
	for(ll i=1;i<=n;i++)
	{
		solveB_sum[i]=solveB_sum[i-1]+nodes[i].a;
	}
	while(q--)
	{
		ll bb,yy,rr;
		cin>>bb>>yy>>rr;
		ll pos=upper_bound(nodes+1,nodes+1+n,node(0,yy))-nodes;
		if(pos==n+1 || nodes[pos].x-yy>rr)//will meet no_one
		{
			cout<<bb<<' ';
			continue;
		}
		ll time_left=rr-(nodes[pos].x-yy);
		ll cur_atk=bb;
		ll seg_l=pos,seg_r=pos;
		ll cur_dir=1;
		ll defeat_combo=0;
		while(1)
		{
			if(time_left<0)
			{
				break;
			}
			if(cur_atk>=30)//can smash all of them
			{
				if(cur_dir==1)
				{
					ll l=pos,r=n,ans=pos;
					while(l<=r)
					{
						ll mid=(l+r)/2;
						if(nodes[mid].x-nodes[pos].x<=time_left)
						{
							ans=mid;
							l=mid+1;
						}
						else
						{
							r=mid-1;
						}
					}
					cur_atk+=solveB_sum[ans]-solveB_sum[pos-1];
				}
				else
				{
					ll l=1,r=pos,ans=pos;
					while(l<=r)
					{
						ll mid=(l+r)/2;
						if(nodes[pos].x-nodes[mid].x<=time_left)
						{
							ans=mid;
							r=mid-1;
						}
						else
						{
							l=mid+1;
						}
					}
					cur_atk+=solveB_sum[pos]-solveB_sum[ans-1];
				}
				break;
			}
			if(cur_atk>=nodes[pos].a)//you are victorious
			{
				//cout<<"win @ pos "<<pos<<" t="<<time_left<<endl;
				cur_atk+=nodes[pos].a;
				defeat_combo=0;
			}
			else//mission failed
			{
				//cout<<"lose @ pos "<<pos<<" t="<<time_left<<endl;
				if(cur_dir==1)
				{
					seg_r--;
				}
				else
				{
					seg_l++;
				}
				cur_dir=!cur_dir;
				defeat_combo++;
				if(defeat_combo==2)//in cycle
				{
					break;
				}
			}
			if(cur_dir==1)//->
			{
				seg_r++;
				if(seg_r==n+1)
				{
					break;
				}
				time_left-=abs(nodes[pos].x-nodes[seg_r].x);
				pos=seg_r;
			}
			else//<-
			{
				seg_l--;
				if(seg_l==0)
				{
					break;
				}
				time_left-=abs(nodes[pos].x-nodes[seg_l].x);
				pos=seg_l;
			}
		}
		cout<<cur_atk<<' ';
	}
	cout<<'\n';
}
ll smart_st[2][600050][20];//st[dir][i][j]=min atk to go 2^j in dir from i
ll smart_get_run_pos(ll cur_atk,ll cur_dir,ll pos,ll time_left)
{
	int ans1=pos,ans2=pos;
	if(cur_dir==1)
	{
		for(int i=19;i>=0;i--)
		{
			if(smart_st[1][ans1][i]<=cur_atk+solveB_sum[ans1]-solveB_sum[pos-1])
			{
				ans1+=(1<<i);
			}
		}
		ll l=pos,r=n;
		while(l<=r)
		{
			ll mid=(l+r)/2;
			if(nodes[mid].x-nodes[pos].x<=time_left)
			{
				ans2=mid;
				l=mid+1;
			}
			else
			{
				r=mid-1;
			}
		}
		return min(ans1,ans2);
	}
	else
	{
		for(int i=19;i>=0;i--)
		{
			if(smart_st[0][ans1][i]<=cur_atk+solveB_sum[pos]-solveB_sum[ans1-1])
			{
				ans1-=(1<<i);
			}
		}
		ll l=1,r=pos;
		while(l<=r)
		{
			ll mid=(l+r)/2;
			if(nodes[pos].x-nodes[mid].x<=time_left)
			{
				ans2=mid;
				r=mid-1;
			}
			else
			{
				l=mid+1;
			}
		}
		return max(ans1,ans2);
	}
	return 0;
}
void solve_smart()
{
	ll atk_max=0;
	for(ll i=1;i<=n;i++)
	{
		solveB_sum[i]=solveB_sum[i-1]+nodes[i].a;
		atk_max=max(atk_max,nodes[i].a);
		smart_st[0][i][0]=smart_st[1][i][0]=nodes[i].a;
	}
	for(ll i=1;i<20;i++)
	{
		for(ll j=1;j+(1<<i)-1<=n;j++)
		{
			ll tmp=solveB_sum[j+(1<<(i-1))-1]-solveB_sum[j-1];
			smart_st[1][i][j]=max(smart_st[1][j][i-1],smart_st[1][j+(1<<(i-1))][i-1]-tmp);
			
			ll tmp2=solveB_sum[j]-solveB_sum[j-(1<<(i-1))];
			smart_st[0][i][j]=max(smart_st[0][j][i-1],smart_st[0][j-(1<<(i-1))][i-1]-tmp2);
		}
	}
	cout<<"init finished"<<endl;
	while(q--)
	{
		ll bb,yy,rr;
		cin>>bb>>yy>>rr;
		ll pos=upper_bound(nodes+1,nodes+1+n,node(0,yy))-nodes;
		if(pos==n+1 || nodes[pos].x-yy>rr)//will meet no_one
		{
			cout<<bb<<' ';
			continue;
		}
		ll time_left=rr-(nodes[pos].x-yy);
		ll cur_atk=bb;
		ll seg_l=pos,seg_r=pos;
		ll cur_dir=1;
		ll defeat_combo=0;
		while(1)
		{
			if(time_left<0)
			{
				break;
			}
			if(cur_atk>=atk_max)//can smash all of them
			{
				if(cur_dir==1)
				{
					ll l=pos,r=n,ans=pos;
					while(l<=r)
					{
						ll mid=(l+r)/2;
						if(nodes[mid].x-nodes[pos].x<=time_left)
						{
							ans=mid;
							l=mid+1;
						}
						else
						{
							r=mid-1;
						}
					}
					cur_atk+=solveB_sum[ans]-solveB_sum[pos-1];
				}
				else
				{
					ll l=1,r=pos,ans=pos;
					while(l<=r)
					{
						ll mid=(l+r)/2;
						if(nodes[pos].x-nodes[mid].x<=time_left)
						{
							ans=mid;
							r=mid-1;
						}
						else
						{
							l=mid+1;
						}
					}
					cur_atk+=solveB_sum[pos]-solveB_sum[ans-1];
				}
				break;
			}
			//cout<<"!"<<endl;
			ll run_pos=smart_get_run_pos(cur_atk,cur_dir,pos,time_left);
			//cout<<"Run_pos="<<run_pos<<endl;
		}
		cout<<cur_atk<<' ';
	}
	cout<<'\n';
}
void solveC()
{
	ll atk_max=0;
	for(ll i=1;i<=n;i++)
	{
		solveB_sum[i]=solveB_sum[i-1]+nodes[i].a;
		atk_max=max(atk_max,nodes[i].a);
		smart_st[0][i][0]=smart_st[1][i][0]=nodes[i].a;
	}
	for(ll i=1;i<20;i++)
	{
		for(ll j=1;j+(1<<i)-1<=n;j++)
		{
			ll tmp=solveB_sum[j+(1<<(i-1))-1]-solveB_sum[j-1];
			smart_st[1][j][i]=max(smart_st[1][j][i-1],smart_st[1][j+(1<<(i-1))][i-1]-tmp);
			
			ll tmp2=solveB_sum[j]-solveB_sum[j-(1<<(i-1))];
			smart_st[0][j][i]=max(smart_st[0][j][i-1],smart_st[0][j-(1<<(i-1))][i-1]-tmp2);
		}
	}
	while(q--)
	{
		ll bb,yy,rr;
		cin>>bb>>yy>>rr;
		ll pos=upper_bound(nodes+1,nodes+1+n,node(0,yy))-nodes;
		if(pos==n+1 || nodes[pos].x-yy>rr)//will meet no_one
		{
			cout<<bb<<' ';
			continue;
		}
		ll time_left=rr-(nodes[pos].x-yy);
		ll cur_atk=bb;
		int ans1=pos;
		for(int i=19;i>=0;i--)
		{
			if(smart_st[1][ans1][i]<=cur_atk+solveB_sum[ans1]-solveB_sum[pos-1])
			{
				ans1+=(1<<i);
			}
		}
		int ans2=pos;
		ll l=pos,r=n;
		while(l<=r)
		{
			ll mid=(l+r)/2;
			if(nodes[mid].x-nodes[pos].x<=time_left)
			{
				ans2=mid;
				l=mid+1;
			}
			else
			{
				r=mid-1;
			}
		}
		cout<<solveB_sum[min(ans1,ans2)]-solveB_sum[0]<<" ";
	}
	cout<<'\n';
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
		{
			cin>>nodes[i].a;
		}
		for(ll i=1;i<=n;i++)
		{
			cin>>nodes[i].x;
		}
		sort(nodes+1,nodes+1+n);
		if(c<=9)
		{
			solve1();
			continue;
		}
		if(10<=c && c<=12)
		{
			solveB();
			continue;
		}
		if(15<=c && c<=17)
		{
			solveC();
			continue;
		}
		solveB();
		//solve_smart();
	}
	return 0;
}
//special_c = fail->leave
//special_d: Must not fail too many times
//fail-win-fail-win...
//one fail-win = atk*=sqrt(2)
//atk_max<=1e9
//wait is it the solution?
//fail-sum <=60!!!
//what if i can know where it can go before it fails! binary search!
//wow i'm so smart!
//oh no i have to give up i only have O(n q logn^2)
//i failed
//wait i have st list
//so many bugs.gonna do T3.
