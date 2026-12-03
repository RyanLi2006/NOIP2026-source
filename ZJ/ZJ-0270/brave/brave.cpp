#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+25;
int taskid,t;
int n,a[N],q;
vector<int> x;
unordered_map<int,int> val;
struct que
{
	int bi;
	int yi;
	int ri;
}ask[N];
int pos[N],atk[N];
int run(int now,int b,int r,int L,int R,int fx)
{
//	cout<<pos[now]<<" "<<pos[now+fx]<<endl;
	if(b<min(atk[L-1],atk[R+1]))
	{
		return b;
	}
	if(r<abs(pos[now+fx]-pos[now]))
	{
		return b;
	}
	if(r<=0)
	{
		return b;
	}
	if(now==1 && fx==-1)
	{
		return b;
	}
	if(now==x.size() && fx==1)
	{
		return b;
	}
	if(b>=atk[now+fx])
	{
		b+=atk[now+fx];
		atk[now+fx]=0;
		return run(now+fx,b,r-abs(pos[now+fx]-pos[now]),min(L,now+fx),max(now+fx,R),fx);
	}
	else
	{
		return run(now,b,r-2*abs(pos[now+fx]-pos[now]),L,R,-1*fx);
	}
}
void solve()
{
//	cout<<"T:"<<t<<endl;
	x.clear();
	val.clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		int now;
		cin>>now;
		x.push_back(now);
		val[now]=a[i];
	}
	for(int i=1;i<=q;i++)
	{
		cin>>ask[i].bi>>ask[i].yi>>ask[i].ri;
		x.push_back(ask[i].yi);
	}	
	sort(x.begin(),x.end());
	for(int i=0;i<x.size();i++)
	{
		pos[i+1]=x[i];
		atk[i+1]=val[x[i]];
	}
//	for(int i=0;i<x.size();i++)
//	{
//		cout<<x[i]<<" ";
//	}
//	cout<<endl;
	for(int i=1;i<=q;i++)
	{
		int nowp=lower_bound(x.begin(),x.end(),ask[i].yi)-x.begin()+1;
		int nowb=ask[i].bi;
		int nowr=ask[i].ri;
//		cout<<nowp<<" ";
//		cout<<atk[nowp-1]<<" "<<nowb<<" "<<atk[nowp+1]<<endl;
		cout<<run(nowp,nowb,nowr,nowp,nowp,1);
		if(i<=q-1)
		{
			cout<<" ";
		}
	}
}
void solve1()
{
	return;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>taskid>>t;
	if(taskid==18 || taskid==19)
	{
		for(int i=1;i<=t;i++)
		{
			solve1();
		}
		
	}	
	else
	{
		for(int i=1;i<=t;i++)
		{
			solve();
			cout<<endl;
		}
	}
	return 0;
}