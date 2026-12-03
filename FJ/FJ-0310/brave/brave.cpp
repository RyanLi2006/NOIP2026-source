#include<bits/stdc++.h>
using namespace std;
const long long Log=20;
long long c,t;
long long n,q;
long long pow2[30];
long long a[500003];
long long x[500003];
long long b[500003],y[500003],r[500003];
long long tree_max[2000003];
long long st[500003][20];
long long r_sum;
long long n_now,b_now,t_now,start1,end1;
void build1(long long pos,long long l_now,long long r_now)
{
	if(l_now>r_now) return;
	if(l_now==r_now)
	{
		tree_max[pos]=a[l_now];
		return;
	}
	long long mid1=(l_now+r_now)/2;
	build1(2*pos,l_now,mid1);
	build1(2*pos+1,mid1+1,r_now);
	tree_max[pos]=max(tree_max[2*pos],tree_max[2*pos+1]);
}//常规建立线段树 
long long find1(long long pos,long long l_now,long long r_now,long long l,long long r)
{
	if(l_now>r_now) return 0;
	if(r<l_now || r_now<l) return 0;
	if(l<=l_now && r<=r_now) return tree_max[pos];
	long long mid1=(l_now+r_now)/2;
	long long ans=0;
	if(l<=mid1) ans+=find1(2*pos,l_now,mid1,l,r);
	if(mid1<r) ans+=find1(2*pos+1,mid1+1,r_now,l,r);
	return ans; 
}
//常规查询区间和 
void zheng_yd()
{
	//cout<<1<<endl;
	for(long long j=Log;j>=0;j--)
	{
		if(end1>n) break;
		long long r1=end1+pow2[j]-1;
		if(r1>n) continue;
		if((x[r1]-x[end1])>(r_sum-t_now)) continue; //时间超限
		if(st[end1][j]>b_now) continue; //攻击力超限
		b_now+=find1(1,1,n,end1,r1); //加上区间内攻击力 
		long long u=end1;
		end1=r1+1; //加上移动 ,依旧是可以打的第一个怪 
		if(r1==n)
		{
			end1=n;
			break;
		}
		//cout<<"x[r1+1]-x[u]:"<<x[r1+1]-x[u]<<endl;
		t_now+=x[r1+1]-x[u]; //加上过去的时间
	} 
	//cout<<"end1:"<<end1<<endl;
	//cout<<"t_now:"<<t_now<<endl;
} 
void fu_yd()
{
	cout<<2<<endl;
	//r=l+len-1;
	//l=r-len+1;
	for(long long j=Log;j>=0;j--)
	{
		if(start1<0) break;
		long long l1=start1-pow2[j]+1;
		if(l1<0) continue;
		if((x[start1]-x[l1])>(r_sum-t_now)) continue; //时间超限
		if(st[l1][j]>b_now) continue; //攻击力超限 
		b_now+=find1(1,1,n,l1,start1); //加上区间内攻击力 
		long long u=start1;
		start1=l1-1;
		if(l1==0)
		{
			start1=0;
			break;
		}
		//cout<<"x[u]-x[l1-1]:"<<x[u]-x[l1-1]<<endl;
		t_now+=x[u]-x[l1-1]; //加上过去的时间
	}
	//cout<<"t_now:"<<t_now<<endl;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//cout<<1;
	//ios::sync_with_stdio(false);
	//cout.tie(0);
	//cin.tie(0);
	cin>>c>>t;
	pow2[0]=1;
	//cout<<1<<'\n';
	for(long long i=1;i<=Log;i++) pow2[i]=pow2[i-1]*2;
	while(t--)
	{
		//多测数据清空
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
			st[i][0]=a[i];
		}
		//cout<<1;
		long long sum1=0;
		for(long long i=1;i<=n;i++)
		{
			cin>>x[i]; 
			sum1+=x[i];
		}
		for(long long i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
		for(long long i=1;i<=q;i++) cout<<sum1<<" ";
		cout<<'\n';
	}
	return 0;
}
