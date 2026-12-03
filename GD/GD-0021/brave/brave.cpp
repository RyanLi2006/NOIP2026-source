#include <algorithm>
#include <fstream> 
#include <vector>
#include <string>
#include <bitset>
#include <array>
#include <set>

#define fori(i,a,b) for(int i=(a);i<=(b);i++)
#define fori0(i,a,b) for(int i=(a);i<(b);i++)
#define ford(i,a,b) for(int i=(a);i>=(b);i--)
#define rgall(a) (a).begin(),(a).end()
#define rgany(a,l,r) (a).begin()+(l),(a).begin()+(r)
#define rgo1(a,n) rgany(a,1,n+1)
#define rgcnt(a,n) rgany(a,0,n)
#define fr first
#define sc second

using namespace std;

ifstream cin("brave.in");
ofstream cout("brave.out");

array<pair<long long,int>,500002> vai;
array<long long,500002> va,vx,sa;
array<int,500002> vl,vr;
set<int> vi;

int main(int argc,char* argv[])
{
	ios::sync_with_stdio(false);
	int testid,testcnt;
	cin>>testid>>testcnt;
	while(testcnt--)
	{
		int n,q;
		cin>>n>>q;
		fori(i,1,n)
			cin>>va[i],vai[i]=make_pair(va[i],i);
		sort(rgo1(vai,n));
		fori(i,1,n)
			cin>>vx[i];
		vx[0]=-1e17,vx[n+1]=1e17,va[0]=va[n+1]=1e17;
		fori(i,1,n)
			sa[i]=sa[i-1]+va[i];
		vi.insert(0),vi.insert(n+1);
		{
			int r=n;
			ford(i,n,1)
			{
				int a=vai[i].sc;
				while(r&&vai[r].fr>=vai[i].fr*2)
					vi.insert(vai[r--].sc);
				auto b=vi.lower_bound(a);
				vr[a]=*b,vl[a]=*prev(b);
			}
		};
		while(q--)
		{
			long long a,x,t;
			cin>>a>>x>>t;
			int l,r;
			bool f=true;//1r 0l
			r=upper_bound(rgo1(vx,n),x)-vx.begin(),l=r-1;
			while(va[l]<=a||va[r]<=a)
				if(f)
				{
					long long dt=vx[r]-x;
					t-=dt,x+=dt;
					if(t<0)
						break;
					if(a<va[r])
					{
						f=!f;
						continue;
					}
					int rr=vr[r];
					if(vx[rr]-vx[r]>t)
						break;
					t-=vx[rr]-vx[r],x=vx[rr],a+=sa[rr-1]-sa[r-1],r=rr;
					if(a<va[rr])
						f=!f;
				}
				else
				{
					long long dt=x-vx[l];
					t-=dt,x-=dt;
					if(t<0)
						break;
					if(a<va[l])
					{
						f=!f;
						continue;
					}
					int ll=vl[l];
					if(vx[l]-vx[ll]>t)
						break;
					t-=vx[l]-vx[ll],x=vx[ll],a+=sa[l]-sa[ll],l=ll;
					if(a<va[ll])
						f=!f;
				}
			if(t>=0&&(va[l]<=a||va[r]<=a))
				if(f)
				{
					int rr=upper_bound(rgo1(vx,n),x+t)-vx.begin();
					a+=sa[rr-1]-sa[r-1],r=rr;
				}
				else
				{
					int ll=lower_bound(rgo1(vx,n),x-t)-vx.begin()-1;
					a+=sa[l]-sa[ll],l=ll;
				}
			cout<<a<<' ';
//			cout<<"("<<l<<','<<r<<")"; 
		}
		cout<<'\n';
		fori(i,0,n+1)
			va[i]=vx[i]=vl[i]=vr[i]=0;
		vi.clear();
	}
	return 0;
}
/*
l>x<r break;
*/
