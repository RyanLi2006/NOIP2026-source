#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;//monster num;chances
int a[500005];//monster dam
int x[500005];//monster pos
int b[500005];//player dam
int y[100005];//player pos
long long r[500005];//time
bool can_go[500005];
bool tag = 1;
int v;
int next_cnt;
int next_pos;
int next_monster(int pos)
{
	//cout<<"-----Start Function with pos "<<pos<<" -----"<<endl;
	if(v == 1)
	{
		for(int i=1;i<=n;i++)
		{
			if(x[i] >= pos && can_go[i] == 0)
			{
				//cout<<"-----End Function with v = 1-----"<<endl;
				return i;
			}
		}
	}
	else
	{
		for(int i=n;i>=1;i--)
		{
			if(x[i] <= pos && can_go[i] == 0)
			{
				//cout<<"-----End Function with v = -1-----"<<endl;
				return i;
			}
		}
	}
	//cout<<"-----End Function with 0x3f3f3f3f-----"<<endl;
	return 0x3f3f3f3f;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(0);
	cin>>c>>t;
	for(int qwq=1;qwq<=t;qwq++)
	{
		cin>>n>>q;
		memset(a,0,sizeof(a));//use 'for' to clear is ok
		memset(x,0,sizeof(x));
		memset(b,0,sizeof(b));
		memset(y,0,sizeof(y));
		memset(r,0,sizeof(r));
		v = 1;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int i=1;i<=q;i++)
		{
			//cout<<"Now at challenge "<<i<<"\n";
			memset(can_go,0,sizeof(can_go));
			tag = 1;
			next_cnt = next_monster(y[i]);
			if(next_cnt == 0x3f3f3f3f)
			{
				cout<<b[i]<<"\n";
				continue;
			}
			else
			{
				next_pos = a[next_cnt];
			}
			while(r[i] >= 0)
			{
				if(y[i] != next_pos && r[i] == 0)
				{
					break;
				}
				if(r[i] != 0)
				{
					//cout<<"Still have time to go"<<endl;
				}
				else
				{
					//cout<<"Time 0,but at monster"<<endl;
				}
				if(y[i] != next_pos)
				{
					r[i]--;
					y[i] += v;
					//cout<<"Pos -> "<<y[i]<<" ;time "<<r[i]<<" ;damage "<<b[i]<<"\n";
					//for(int u=1;u<=1e9;u++){}
				}
				else
				{
					if(a[next_cnt] <= b[i])//win
					{
						//cout<<"Win monster "<<next_cnt<<" at pos "<<next_pos;
						can_go[next_cnt] = 1;
						b[i] += a[next_cnt];
						//cout<<" ;damage "<<b[i]<<"\n";
						if(v == 1)
						{
							next_cnt++;
						}
						else
						{
							next_cnt--;
						}
						next_pos = x[next_cnt];
						//cout<<"Next monster "<<next_cnt<<" at pos "<<next_pos<<endl;
						//for(int u=1;u<=1e9;u++){}
						if(r[i] == 0)
						{
							//cout<<"No time, break!"<<endl;
							break;
						}
					}
					else
					{
						//cout<<"Lose monster "<<next_cnt<<" at pos "<<next_pos;
						v = -1;
						//cout<<"; damage "<<b[i]<<"\n";
						next_cnt = next_monster(y[i]);
						if(next_cnt == 0x3f3f3f3f)
						{
							tag = 1;
						}
						else
						{
							next_pos = x[next_cnt];
						}
						//cout<<"Next monster "<<next_cnt<<" at pos "<<next_pos<<endl;
						//for(int u=1;u<=1e9;u++){}
						if(r[i] == 0)
						{
							break;
						}
					}
				}
			}
			if(tag == 1)
			{
				cout<<b[i]<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
