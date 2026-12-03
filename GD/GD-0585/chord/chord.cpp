#include<bits/stdc++.h>
using namespace std;
const long long N=1e6,M=1e9;
long long sz[N],jsq;
bool pd[M];
void sss(long long n)
{
	pd[0]=pd[1]=false;
	for(long long i=2;i*i<=n;i++)
	{
		if(pd[i])sz[++jsq]=i;
		for(long long j=1;j<=jsq;j++)
		{
			if(i*sz[j]>sqrt(n))break;
			pd[i*sz[j]]=false;
			if(i%sz[j]==0)break;
		}
	}
}
long long zzxc(long long a,long long b)
{
	if(a%b==0)return b;
	return zzxc(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout); 
	long long C,T;
	cin>>C>>T;
	for(long long i=1;i<M;i++)pd[i]=true;
	sss(M-1);
	while(T--)
	{
		long long a,b,c,ans,y;
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b)cout<<a<<endl;
		else if(a-b==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		else if(b==1)cout<<a<<endl;
		else
		{
			ans=a/zzxc(a,b)*b;
			vector<pair<long long,long long>>cz;
			long long cnt=1;
			c=a-b;
			while(c>1&&cnt<=jsq)
			{
				long long ans=0;
				while(c%sz[cnt]==0)
				{
					ans++;
					c/=sz[cnt];
				}
				if(ans!=0)cz.push_back({sz[cnt],ans});
				cnt++;
				if(c!=1)cz.push_back({c,1});
			}
			c=a/zzxc(a,b)*b;
			if(cz.size()==1)
			{
				long long ys=a-b;
				for(long long i=2;i*ys<=c;i++)
				{
					if(i*ys<a)continue;
					long long aa=1,bb=a+b,cc=a*b-(i*ys);
					if(bb*bb-4*aa*cc<0)continue;
					long long dd=sqrt(bb*bb-4*aa*cc);
					if(dd*dd!=bb*bb-4*aa*cc)continue;
					long long x1=(0-b+dd)/(2*aa),x2=(0-b-dd)/(2*aa);
					if((x1>=0&&(0-b+dd)%(2*aa)==0)||(x2>=0&&(0-b-dd)%(2*aa)==0))
					{
						ans=i*ys;
						break;
					}
				}
			}
			if(a<=1000)
			{
				for(long long i=1;i<=a-b;i++)ans=min(ans,(a+i)/zzxc((a+i),(b+i))*(b+i));
				cout<<ans<<endl;
			}
			else
			{
				y=a/b;
				if(y>1)
				{
					if((a-y*b)%(y-1)==0)ans=min(ans,a+(a-y*b)/(y-1));
				}
				else
				{
					for(long long i=1;i<=min(a-b,1ll*1000);i++)ans=min(ans,(a+i)/zzxc((a+i),(b+i))*(b+i));
					long long d=a-b,e=a/d;
					while(e*d>=a)e++;
					long long xx=e*d-a;
					ans=min(ans,(a+xx)/zzxc((a+xx),(b+xx))*(b+xx));
				}
				cout<<ans<<endl;
			}
		}
	}
	return 0; 
}
