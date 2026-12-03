#include <bits/stdc++.h> 

using namespace std;

const int MAXN = 5e5+10;
const int MAXQ = 5e5+10;
const int LOGMAXN = 20;
const long long INF = 1e18+10;

int log_2[MAXN];

struct Query
{
	long long y,b,r;
};

class SparseTable
{
private:
	
	int N;
	
	long long p[LOGMAXN][MAXN];
	
public:
	
	SparseTable()
	{
		for(int i=2;i<MAXN;i++)
		{
			log_2[i]=log_2[i/2]+1;
		}
	}
	
	void Init(int _N,int *a,long long *b,int d)
	{
		N=_N;
		int K=log_2[N];
		
		for(int i=1;i<=N;i++)
		{
			p[0][i]=1ll*a[i]-b[i-d];
		}
		
		for(int k=1;k<=K;k++)
		{
			for(int x=1;x+(1<<k)-1<=N;x++)
			{
				int y=x+(1<<(k-1));
				p[k][x]=max(p[k-1][x],p[k-1][y]);
			}
		}
	}
	
	long long Query(int l,int r)
	{
		if(l>r)
		{
			return INF;
		}
		
		int len=r-l+1,k=log_2[len];
		int x=l,y=r-(1<<k)+1;
		return max(p[k][x],p[k][y]);
	}
};

int N,Q;

int a[MAXN];
long long x[MAXN];

Query qu[MAXQ];

long long pre[MAXN],suf[MAXN];

SparseTable stl,str;

inline Find(long long pos)// 在ret之后 
{
	int l=-1,r=N+1,mid;
	
	while(l+1!=r)
	{
		mid=(l+r)/2;
		
		if(x[mid]<=pos)
		{
			l=mid;
		}
		else
		{
			r=mid;
		}
	}
	
	return l;
}

void SolveSmall()
{
	for(int qid=1;qid<=Q;qid++)
	{
		//cout<<"qid = "<<qid<<'\n';
		
		long long att=qu[qid].b,pos=qu[qid].y,lim=qu[qid].r;
		int p=Find(pos),q=p+1,fail=0,d=1;
		bool out=false;
		long long tim=0;
		
		int cnt=0;

		while(tim<lim&&fail<=2&&!out)
		{	
			//cout<<"cnt = "<<cnt<<'\n';
			//cout<<"att pos lim tim p q fail out = "<<att<<' '<<pos<<' '<<lim<<' '<<tim<<' '<<p<<' '<<q<<' '<<fail<<' '<<out<<'\n';

			cnt++;

			if(d==1)
			{
				if(q==N+1)
				{
					out=true;
					break;
				}
				
				int l=q-1,r=N+1,mid;
				
				while(l+1!=r)
				{
					mid=(l+r)/2;
					
					//cout<<"l r mid "<<l<<' '<<r<<' '<<mid<<'\n';
					//cout<<"att-pre[q-1] str.Query(q,mid) "<<att-pre[q-1]<<' '<<str.Query(q,mid)<<'\n';
					//cout<<"x[mid]-pos lim-tim "<<x[mid]-pos<<' '<<lim-tim<<'\n';
					
					if(att-pre[q-1]>=str.Query(q,mid)&&x[mid]-pos<=lim-tim)
					{
						l=mid;
						//cout<<"true"<<'\n';
					}
					else
					{
						r=mid;
						//cout<<"false"<<'\n';
					}
				}
				
				//cout<<"d=1 l="<<l<<'\n';
				//cout<<"pre[l]-pre[q-1] "<<pre[l]-pre[q-1]<<'\n';
				att+=pre[l]-pre[q-1];
				long long npos=min(pos+lim-tim,x[l+1]-1);
				tim+=pos-pos;
				pos=npos;

				if(q==l+1)
				{
					fail++;
				}
				else
				{
					fail=0;
				}
			
				q=l+1;		
							
				if(q==N+1)
				{
					out=true;
					break;
				}
				
				if(fail==1&&cnt==1)
				{
					break;
				}
			}
			else
			{
				if(p==0)
				{
					out=true;
					break;
				}
				
				int l=0,r=p+1,mid;
				
				while(l+1!=r)
				{
					mid=(l+r)/2;
					
					//cout<<"l r mid "<<l<<' '<<r<<' '<<mid<<'\n';
					//cout<<"att-suf[p+1] =stl.Query(mid,p) "<<att-suf[p+1]<<' '<<stl.Query(mid,p)<<'\n';
					//cout<<"pos-x[mid] lim-tim "<<pos-x[mid]<<' '<<lim-tim<<'\n';
					
					if(att-suf[p+1]>=stl.Query(mid,p)&&pos-x[mid]<=lim-tim)
					{
						r=mid;
						//cout<<"true"<<'\n';
					}
					else
					{
						l=mid;
						//cout<<"false"<<'\n';
					}
				}
				
				//cout<<"d=-1 r="<<r<<'\n';
				//cout<<"r p+1 suf[r] suf[p+] derta = "<<r<<' '<<p+1<<' '<<suf[r]<<' '<<suf[p+1]<<' '<<suf[r]-suf[p+1]<<'\n';
				cout<<suf[r]-suf[p+1];
				
				att+=suf[r]-suf[p+1];
				long long npos=min(pos-(lim-tim),x[r-1]+1);
				tim+=pos-pos;
				pos=npos;
	
				if(p==r-1)
				{
					fail++;
				}
				else
				{
					fail=0;
				}
				
				p=r-1;
										
				if(p==0)
				{
					out=true;
					break;
				}
			}
			
			d*=-1;
			
			//cout<<"att pos lim tim p q fail out = "<<att<<' '<<pos<<' '<<lim<<' '<<tim<<' '<<p<<' '<<q<<' '<<fail<<' '<<out<<'\n';
		}
	
		cout<<att<<' ';
	}
	
	cout<<'\n';
}

int T;

void Solve()
{
	cin>>N>>Q;
	
	for(int i=1;i<=N;i++)
	{
		cin>>a[i];
	}
	
	for(int i=1;i<=N;i++)
	{
		cin>>x[i];
	}
	
	for(int i=1;i<=Q;i++)
	{
		cin>>qu[i].b>>qu[i].y>>qu[i].r;// 攻击力 坐标 时长 
	}

	x[0]=-INF,x[N+1]=INF;
	
	pre[0]=suf[N+1]=0;
	
	for(int i=1;i<=N;i++)
	{
		pre[i]=pre[i-1]+a[i];
	}
	
	for(int i=N;i>=1;i--)
	{
		suf[i]=suf[i+1]+a[i];
	}
	
	str.Init(N,a,pre,1);
	stl.Init(N,a,suf,-1);
	
	bool A,B,C,D;
	
	A=B=C=D=true;
	
	if(N<=2000&&Q<=2000)
	{
		SolveSmall();
	}
	else if(A)
	{
		
	}
	else if(B)
	{
		
	}
	else if(C)
	{
		
	}
}
/*
0 1
6 6
1 30 2 1 1 1 
-6 -4 -2 0 2 4 
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c,t;
	
	cin>>c>>t;
	
	for(T=1;T<=t;T++)
	{
		Solve();
	}
	
	return 0;
}