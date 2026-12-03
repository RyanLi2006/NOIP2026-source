#include<iostream>
using namespace std;
int att[614514],pos[614514];
int sum[614514],f[614514];
int st[20][614514],lg[614514];
int n,q;
int query(int l,int r)
{
	int len=lg[(r-l+1)];
	return max(st[len][l],st[len][r-(1<<len)+1]);
}
int fan_sum[614514],fan_f[614514];
int fan_st[20][614514];
int fan_query(int l,int r)
{
	int len=lg[(r-l+1)];
	return max(fan_st[len][l],fan_st[len][r-(1<<len)+1]);
}
//找到第一个比x位置大的敌人 
int find_near(int x)
{
	int l=1,r=n,ans=-1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(pos[mid]<=x) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//调不出来，掉了 
	int c,t;cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>att[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+att[i];
		for(int i=n;i>=1;i--) fan_sum[i]=fan_sum[i+1]+att[i];
		for(int i=1;i<=n;i++) fan_f[i]=att[i]-fan_sum[i+1],fan_st[0][i]=fan_f[i];
		for(int i=1;i<=20;i++)
			for(int j=1;j<=n-(1<<i)+1;j++)
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		for(int i=1;i<=20;i++)
			for(int j=1;j<=n-(1<<i)+1;j++)
				fan_st[i][j]=max(fan_st[i-1][j],fan_st[i-1][j+(1<<(i-1))]);
		while(q--)
		{
			int ori_att,ori_pos,times;
			cin>>ori_att>>ori_pos>>times;
			//勇者第一个攻击的敌人位置
			int fir_pos=find_near(ori_pos);
			if(fir_pos==-1)//如果没有敌人可以攻击 
			{
				cout<<ori_att<<endl;
				continue;
			}	
			int l=fir_pos,r=n,ans=-1;
			while(l<=r)
			{
				int mid=(l+r)/2;
				//判断条件：这个区间[mid,n]内存在（该敌人攻击力-前面所有敌人攻击力之和>勇者攻击） 
				if(sum[fir_pos-1]+query(mid,n)>ori_att) ans=mid,l=mid+1;
				else l=mid-1; 
			}
			//右边第一个可以阻拦勇者的位置-right_wall 
			int right_wall=ans,reach_time;
			if(right_wall!=-1)
				reach_time=pos[right_wall]-ori_pos;
			if(right_wall==-1||times<reach_time)//不存在right_wall或者无法抵达right_wall，直接输出在时限内所有能够击败的敌人攻击力总和+ori_att
			{
				int tmp=find_near(ori_pos+ori_att);
				if(tmp==-1) cout<<sum[n]-sum[fir_pos-1]+ori_att<<endl;
				else cout<<sum[tmp-1]-sum[fir_pos-1]+ori_att<<endl;
				continue;
			}
			int now_att=ori_att+sum[right_wall-1]-sum[fir_pos-1];//抵达right_wall返回后的攻击力 
			if(fir_pos!=1)//寻找左边第一个可以阻拦勇者的位置-left_wall 
			{
				int l=1,r=fir_pos,ans=-1;
				while(l<=r)
				{
					int mid=(l+r)/2;
					//判断条件：这个区间[1,mid]内存在（该敌人攻击力-前面所有敌人攻击力之和>勇者攻击） 
					if(fan_query(1,mid)+fan_sum[fir_pos]>now_att) ans=mid,l=mid+1;
					else l=mid-1; 
				}
				int left_wall=ans;
				int reach_time_sum;
					if(left_wall!=-1)
						reach_time_sum=reach_time+pos[right_wall]-pos[left_wall]; 
				if(left_wall==-1||times<reach_time_sum)//不存在left_wall或者无法抵达left_wall，直接输出在时限内所有能够击败的敌人攻击力总和+ori_att
				{
					int tmp=find_near(pos[right_wall]-(times-reach_time));
					if(tmp==-1) cout<<sum[right_wall]+ori_att<<endl;
					else cout<<fan_sum[tmp]-fan_sum[right_wall+1]+now_att<<endl;
				}
				else cout<<sum[right_wall-1]-sum[left_wall+1]+ori_att<<endl;
			}
			else{
				cout<<now_att<<endl;
				continue;
			}
		}
	}
}
