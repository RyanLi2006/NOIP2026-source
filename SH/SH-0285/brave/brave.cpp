#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
long long a[MAXN];
long long x[MAXN];
long long qzh[MAXN];
int c,t;
int n,q;
map<long long,long long> back;
void ccc()
{
	while(t--)
	{
		cout<<"tst1"<<endl;//
		cin>>n>>q;
		qzh[0]=0;
		cout<<"tst1"<<endl;//
		for(int i=1;i<=n;i++)
		{
			cout<<"tst"<<i<<endl;//
			cin>>a[i];
			qzh[i]=qzh[i-1]+a[i];
			if(i>=100000)
			{
				cout<<qzh[i]<<endl;
			}
		}
		cout<<"tst1"<<endl;//
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			back[x[i]]=i;
		}
		cout<<"tst1"<<endl;//
		int b,y;
		long long r;
		while(q--)
		{
			cin>>b>>y>>r;
			r+=y;
			y=0;
			int end=n;
			for(int i=1;i<=n;i++)
			{
				if(b+qzh[i-1]<a[i])
				{
					end=i;
					break;
				}
			}
			if(end==1)
			{
				cout<<b<<"\n";
				continue;
			}
			if(r>=x[end-1])
			{
				cout<<b+qzh[end-1]<<"\n";
			}
			else
			{
				long long *cant=lower_bound(x+1,x+n+1,r);
				long long ansnum=back[*cant];
				{
					if(*cant==r)
					{
						cout<<b+qzh[ansnum]<<"\n";
					}
					else
					{
						cout<<b+qzh[ansnum-1]<<"\n";
					}
				}
			}
			cout<<"tst2"<<endl;//
		}
	}
	return;
}
void ddd()
{
	int ansd;
	cin>>ansd;
	while(t--)
	{
		cout<<ansd;
	}
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(0);
	cin>>c>>t;
	/*if((c>=15)&&(c<=17))
	{
		ccc();
		return 0;
	}
	else if((c==18)||(c==19))
	{
		ddd();
		return 0;
	}*/
	while(t--)
	{
		cin>>n>>q;
		qzh[0]=0;
		for(int i=1;i<=n;i++)
		{
			long long tmp;
			cin>>tmp;
			a[i]=tmp;
			qzh[i]=qzh[i-1]+tmp;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			back[x[i]]=i;
		}
		long long b,y,r;
		while(q--)
		{
			cin>>b>>y>>r;
			int pos=n;
			for(int i=1;i<=n;i++)
			{
				if(y<x[i])
				{
					pos=i;
					break;
				}
			}
			bool rgt=true;
			int lpos,rpos;
			if(y<x[pos])
			{
				lpos=pos-1;
				rpos=pos;
			}
			else
			{
				lpos=pos;
				rpos=pos+1;
			}
			//cout<<endl<<y<<" "<<lpos<<" "<<rpos<<endl;
			bool weak=false;
			while(r>0)
			{
				if(rgt)
				{
					if(r<x[rpos]-y)
					{
						break;
					}
					if(y>x[n])
					{
						break;
					}
					r-=x[rpos]-y;
					y=x[rpos];
					if(b>=a[rpos])
					{
						//cout<<endl<<"»÷°ÜµÚ"<<rpos<<"me:"<<b<<endl<<"it:"<<a[rpos]<<endl;
						//cout<<"r,y="<<r<<" "<<y<<endl; 
						b+=a[rpos];
						rpos++;
						if(rpos>n)
						{
							break;
						}
					}
					else
					{
						rgt=false;
						if(weak)break;
						weak=true;
						continue;
					}
				}
				else
				{
					if(r<y-x[lpos])
					{
						break;
					}
					if(y<x[1])
					{
						break;
					}
					r-=y-x[lpos];
					y=x[lpos];
					if(b>=a[lpos])
					{
						b+=a[lpos];
						lpos--;
						if(lpos<1)
						{
							break;
						}
					}
					else
					{
						rgt=true;
						if(weak)break;
						weak=true;
						continue;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
