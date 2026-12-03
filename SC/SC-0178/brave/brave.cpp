#include<bits/stdc++.h>
#define Fopen(FNAME) freopen(FNAME".in","r",stdin);freopen(FNAME".out","w",stdout);
using namespace std;
using ll=long long;
using PII=pair<int,int>;
using PLI=pair<ll,int>;
using PLL=pair<ll,ll>;
using AR3=array<int,3>;
using ve=vector<int>;
const int N=6e5+9,mod=1e9+7;
int n,m,p,k,T=1,Case;
int a[N],x[N];
ll sum[N];
ll power,limit,pos;
int vis[N];
void solve_BL()
{
	bool dir=1;//1 向前 0 向后
	int last_pos_num=lower_bound(x+1,x+n+1,pos)-x;
	last_pos_num--;
	for(int i=1;i<=n;i++)vis[i]=0;
	while(limit)
	{
		int next_pos_num;
		if(dir==1)
		{
			next_pos_num=last_pos_num+1;
			if(next_pos_num==n+1)break;//
		}
		else
		{
			next_pos_num=last_pos_num-1;
			if(next_pos_num==0)break;
		}
		ll next_pos=x[next_pos_num];
//		cout<<limit<<' '<<llabs(next_pos-pos)<<'\n';
		if(llabs(next_pos-pos)>limit)break;//走不到的路就算了
		limit-=llabs(next_pos-pos);
		last_pos_num=next_pos_num;
		pos=next_pos;
		
		if(vis[next_pos_num]==power)break;
		if(vis[next_pos_num]==-1)continue;
		vis[next_pos_num]=power;
		if(power>=a[next_pos_num])power+=a[next_pos_num],vis[next_pos_num]=-1;//干翻
		else dir=!dir;//被
//		cout<<next_pos_num<<' '<<pos<<" Pos\n"<<dir<<' '<<power<<'\n';
		
	}
	cout<<power;
//	cout<<"DONE\n";
}
void solve_c(int tcase)
{
	
}
void solve(int tcase)
{
//	cout<<tcase<<" Case\n";
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	sum[0]=0;
	for(int i=1;i<=n;i++)sum[i]=a[i]+sum[i-1];
//	for(int i=1;i<=n;i++)cout<<x[i]<<' '<<sum[i]<<'\n';
	for(int i=1;i<=m;i++)
	{
		cin>>power>>pos>>limit;
//		if(15<=Case&&Case<=17)
//		{
//			solve_c();
//		}
		solve_BL();
		if(i!=m)cout<<' ';
	}
	cout<<'\n';
}
int main(	)
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	Fopen("brave");
	cin>>Case>>T;
	for(int i=1;i<=T;i++)
	{
//		if(15<=Case&&Case<=17)
//		{
//			solve_c(i);
//		}
		solve(i);
	}
	return 0;
}
/*
小小推论
我们只是要知道能吃多少金币
那么几种情况
A死循环
B吃光/走人(n^2)

骗分
A 模拟即可
B
C 算吃了多少才走人
D 
*/