#include<bits/stdc++.h>
using namespace std;
int T;
long long n,q,a[500010],mpo[500010],req[500010],pr[500010];
void solve1()
{
	while(T--)
	{
		cin>>n>>q;
		for(int I=0;I<n;I++) cin>>a[I];
		for(int I=0;I<n;I++) cin>>mpo[I];
		for(int I=0;I<q;I++)
		{
			long long b,bpo,res,lm,rm,facing;
			bool foun=false;
			cin>>b>>bpo>>res;
			for(int J=0;J<n;J++)
			{
				if(mpo[J]>bpo)
				{
					lm=J-1,rm=J,foun=true;
					break;
				}
			}
			if(!foun) lm=n-1,rm=n;
			facing=1;
			while(1)
			{
				//if it will end
				if(lm<0 && facing==0) break;
				if(rm>=n && facing==1) break;
				if(facing==1 && abs(bpo-mpo[rm])>res) break;//no time
				if(facing==0 && abs(bpo-mpo[lm])>res) break;
				if(a[lm]>b && a[rm]>b) break;
				//if it won't end
				if(facing==1)
				{
					res-=abs(bpo-mpo[rm]);
					bpo=mpo[rm];
					if(a[rm]>b) facing=0;
					else b+=a[rm],rm++;
				}
				else
				{
					res-=abs(bpo-mpo[lm]);
					bpo=mpo[lm];
					if(a[lm]>b) facing=1;
					else b+=a[lm],lm--;
				}
//				cout<<'_'<<b<<'_';
			}
			cout<<b;
			if(I!=q-1) cout<<' ';
		}
		cout<<'\n';
	}
}
void solve2()
{
	while(T--)
	{
		cin>>n>>q;
		for(int I=0;I<n;I++) cin>>a[I];
		for(int I=0;I<n;I++) cin>>mpo[I];
		long long sum=a[0];
		req[0]=a[0];
		for(int I=1;I<n;I++)
		{
			req[I]=a[I]-sum;
			sum+=a[I];
		}
		for(int I=1;I<n;I++) req[I]=max(req[I],req[I-1]);
		pr[0]=0;
		for(int I=1;I<=n;I++) pr[I]=pr[I-1]+a[I-1];
		for(int I=0;I<q;I++)
		{
			long long b,bpo,res;
			cin>>b>>bpo>>res;
			int p1,p2;
			if(b<req[0]) {
				cout<<b;
				if(I!=q-1) cout<<' ';
				continue;
			}
			if(bpo+res<mpo[0]){
				cout<<b;
				if(I!=q-1) cout<<' ';
				continue;
			}
			p1=upper_bound(req,req+n,b)-req;
			p2=upper_bound(mpo,mpo+n,bpo+res)-mpo;
			cout<<b+pr[min(p1,p2)];
			if(I!=q-1) cout<<' ';
		}
		cout<<'\n';
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int asdf;
	cin>>asdf>>T;
	
	if(asdf<=9) solve1();
	else
	{
		solve2();
	}
	
	return 0;
}


/*

15 1
5 4
5 11 20 40 100
0 1 2 3 4
3 -1 100
4 -1 100
5 -1 100
6 -1 3

*/
