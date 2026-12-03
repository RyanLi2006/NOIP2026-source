#include<bits/stdc++.h>
using namespace std;
#define int long long
int s[500005],x[500005],a[500005];
int c,t;
void solve()
{
	int n,q;
	cin>>n>>q;
	for(int i = 1;i <= n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i = 1;i <= n;i++)
	{
		cin>>x[i];
	}
	for(int i = 1;i <= q;i++)
	{
		int b,y,r;
		cin>>b>>y>>r;
		int posr=lower_bound(x+1,x+n+1,y)-x;
		int posl=posr-1;//未打 
		int fangxiang=1;
		int time=r,bnow=b;
		int pos=y,id=posl;
		while(1)
		{
			//cout<<"当前左边未被攻破："<<posl<<"右边未被攻破："<<posr<<"时间"<<time<<"方向"<<fangxiang<<"位置"<<pos<<"编号"<<id<<"攻击力"<<bnow<<endl; 
			if(time<=0)break;
			if(fangxiang==1&&posr>n)
			{
				//cout<<"右边打完了，结束"<<endl;
				break;
			}
			if(fangxiang==0&&posl<1)
			{
			//	cout<<"左边打完了，结束"<<endl;
				break;
			}
			int Posl=0,Posr=n+1;//可打 
			if(posr<=n)
			{//可战胜的最右 
				Posr=-1;
				for(int i = posr;i<=n;i++)
				{
					if(a[i]<=bnow)Posr=i;
					else break;
				}
			//	cout<<"可战胜的最右:第"<<Posr<<"个！"<<endl;
			}
			if(posl>=1)
			{//可战胜的最左 
				Posl=-1;
				for(int i = posl;i >= 1;i--)
				{
					if(a[i]<=bnow)Posl=i;
					else break;
				}
			//	cout<<"可战胜的最左:第"<<Posl<<"个！"<<endl;
			}
			if(Posl==-1&&Posr==-1)
			{
			//	cout<<"被困住了"<<endl;
				break;
			}//被困住了
			if(fangxiang==1)
			{
				if(Posr==-1)//无法打 
				{
			//		cout<<"右边太强，转向"<<endl;
					time-=(x[posr]-pos);
					pos=posr;
					fangxiang=0;
					continue;
				}
				int posrtime=pos+time;
				int ans=-1;
				int L=posr,R=n;
				while(L<=R)
				{
					int mid=(L+R)/2;
					if(x[mid]<=posrtime)
					{
						ans=mid;
						L=mid+1;
					}
					else R=mid-1;
				}
				//当前时间能打的最大值
				int posrmax=ans;
		//		cout<<"当前时间能打的最大编号"<<posrmax<<endl;
				if(posrmax==-1)
				{
			//		cout<<"时间不够了"<<endl;
					break;
				}
				if(posrmax<=Posr)
				{
		//			cout<<"时间耗尽"<<endl;
					if(posrmax>=posr)bnow+=s[posrmax]-s[posr-1];
					break;//时间耗尽 
				}
				else
				{
		//			cout<<"到最右位置"<<endl;
					time-=x[Posr]-pos;
					bnow+=s[Posr]-s[id];
					id=Posr;
					pos=x[id];
					fangxiang=0;
					posr=id+1;
				}
			} 
			else
			{
				if(Posl==-1)//无法打 
				{
		//			cout<<"左边太强，转向"<<endl;
					time-=(pos-x[posl]);
					pos=posl;
					fangxiang=1;
					continue;
				}
				int posltime=pos-time;
				int ans=-1;
				int L=1,R=posl;
				while(L<=R)
				{
					int mid=(L+R)/2;
					if(x[mid]>=posltime)
					{
						ans=mid;
						R=mid-1;
					}
					else L=mid+1;
				}
				//当前时间能打的最大值
				int poslmax=ans;
		//		cout<<"当前时间能打的最大编号"<<poslmax<<endl;
				if(poslmax==-1)
				{
			//		cout<<"时间不够了"<<endl;
					break;
				}
				if(poslmax>=Posl)
				{
		//			cout<<"时间耗尽"<<endl;
					if(poslmax<=posl)bnow+=s[posl]-s[poslmax-1];
					break;//时间耗尽 
				}
				else
				{
			//		cout<<"到最左位置"<<endl;
					time-=pos-x[Posl];
					bnow+=s[id-1]-s[Posl-1];
					id=Posl;
					pos=x[id];
					fangxiang=1;
					posl=id-1;
				}
			} 
		}
		cout<<bnow<<" ";
	}
	cout<<endl;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();
	cout.tie();
	cin>>c>>t;
	while(t--)
	{
		solve();
	} 
	return 0;
}
