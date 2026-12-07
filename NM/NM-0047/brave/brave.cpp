#include<bits/stdc++.h>
using namespace std;
long long a[500100],x[500100];bool di[50010];
long long fid(long long pos,long long n)//find the position右边第一个大于等于的下标 
{
	long long l=1,r=n;long long mid;
	while(l<r)
	{
		mid=(l+r)/2;
		if(x[mid]<pos)
		{
			l=mid+1;
		}
		else{
			r=mid;
		}
	}
	return l; 
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,T;
	cin>>c;//!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
	cin>>T;
	while(T--)
	{//归零 
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		long long n,q;
		cin>>n>>q;//q为次数 
		for(long long i=1;i<=n;i++){
			cin>>a[i];}
		for(long long i=1;i<=n;i++){
			cin>>x[i];}//cout<<"?";
		for(long long j=1;j<=q;j++)
		{
			memset(di,0,sizeof(di));
			long long b,y,r,cnt=0;
			//int sum=0;
			cin>>b>>y>>r;//可改变量 
			long long pos=y,dir=1,p;
			while(r>=0||cnt==n)
			{
				//cout<<r;
//				if(sum>=2)
//				{
//					//cout<<'?';
//					sum=0;break;
//				}
				p=fid(pos,n);
				if(dir==1)
				{
					while(di[p]==1&&p<=n)p++;
					//cout<<"pos"<<pos<<endl;
					//cout<<'p'<<p<<endl; 
					if(x[p]-pos<=r&&x[p]-pos>=0&&p<=n)//reach
					{
						if(b>=a[p])//win
						{
							b+=a[p];cnt++;
							di[p]=1;//sum=0;
						}
						else	//lose
						{
							dir=-1;//sum++;
						}
						r=r-(x[p]-pos);
						pos=x[p];
						//cout<<"r111"<<' '<<x[p]<<' '<<r<<' '<<endl;
					}
					else{
						break;
					}

				}
				else if(dir==-1)
				{
					while(di[p-1]==1&&p>=1)p--;	//cout<<"pos"<<pos<<endl;
					if(pos-x[p-1]<=r&&pos-x[p-1]>=0&&p>=1)//reach
					{
						if(b>=a[p-1])//win
						{
							b+=a[p-1];cnt++;
							di[p-1]=1;//sum=0;
						}
						else	//lose
						{
							dir=1;//sum++;
	
						}
						r=r-(pos-x[p-1]);
						pos=x[p-1];
						//cout<<"r222"<<' '<<r<<' ';
					}
					else break;	

				}
	
			}	//cout<<"pos"<<pos<<' ';
			cout<<b<<' ';
		}cout<<endl;
	}
} 
