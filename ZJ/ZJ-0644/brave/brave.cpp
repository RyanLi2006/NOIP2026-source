#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500004],x[500004],b,y,r,k[500004],m[500004];
int Work()
{
	
	int time=0,str=b,st=0,ss=1;
	if(y>x[n]){
		//cout<<"v";
		return b;
	}
	if(x[1]>y)st=0;
	else {
		for(int j=1;j<=n;++j)
		{
			if(x[j]<y&&x[j+1]>y){
				st=j;
				break;
			}
		}
	}
	if(y<x[1])
	{
		if(abs(x[1]-y)>r)return b;
		else {
			time+=abs(y-x[1]);
			st=1;
			str+=a[st];
			k[1]=1;
		}
	}
	x[0]=0-abs(x[1])-r-1;
	x[n+1]=abs(x[n])+r+1;
	while(1)
	{
		if(k[st+ss*1]==1)
		{
			st+=ss*1;
			time+=abs(x[st+ss*1]-x[st]);
			//cout<<"v";
			continue;
		}
		else if(time+abs(x[st+ss*1]-x[st])>r){
			//cout<<"v";
			return str;
		}
		else if(time+abs(x[st+ss*1]-x[st])<=r&&str>=a[st+1*ss])
		{
			time+=abs(x[st+ss*1]-x[st]);
			st+=ss*1;
			str+=a[st];
			k[st]=1;
		}
		else if(time+abs(x[st+ss*1]-x[st])<=r&&str<a[st+1*ss])
		{
			st+=ss*1;
			time+=abs(x[st+ss*1]-x[st]);
			ss=0-ss;
			m[st]++;
			if(m[st]>=2){
				//cout<<"v";
				return str;
			}
		}
	}
	
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(;t>=1;--t)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>x[i];
		for(int i=1;i<=q;++i)
		{
			for(int o=1;o<=n+3;++o)
			{
				m[o]=0;
				k[o]=0;
			}
			cin>>b>>y>>r;
			cout<<Work()<<" ";
		}
		cout<<endl;
	}
	return 0;
}