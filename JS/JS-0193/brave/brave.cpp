#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN=1e6+10,lgMAXN=__lg(MAXN)+2,INF=0x3f3f3f3f3f3f3f3f;
int testcase,T,n,q,a[MAXN],pos[MAXN],sum[MAXN],ST[lgMAXN][MAXN],ne[MAXN],pre[MAXN],Qy[MAXN],Qr[MAXN],Qb[MAXN];
map<int,int> M;

void clear()
{
	M.clear();
	for(int i=1;i<=n;i++)
	{
		a[i]=0;
		pos[i]=0;
		sum[i]=0;
		for(int j=0;j<lgMAXN;j++) ST[j][i]=0;
		ne[i]=0;
		pre[i]=0;
	}
}

void initST()
{
	for(int i=1;i<=n;i++) ST[0][i]=a[i];
	for(int j=1;j<lgMAXN;j++) for(int i=1;i+(1<<(j-1))<=n;i++)
		ST[j][i]=max(ST[j-1][i],ST[j-1][i+(1<<(j-1))]);
}

int query(int l,int r)
{
	int lglen=__lg(r-l+1);
	return max(ST[lglen][l],ST[lglen][r-(1<<lglen)+1]);
}

void initne(int x)
{
	int &res=ne[x]=0;
	for(int j=lgMAXN-1;j>=0;j--)
	{
		if(x+res+(1<<j)-1>n) continue;
		if(query(x,x+res+(1<<j)-1)<=2*a[x]) res+=(1<<j);
	}
	res=x+res;
	if(res>n) res=-1;
}

void initpre(int x)
{
	int &res=pre[x]=0;
	for(int j=lgMAXN-1;j>=0;j--)
	{
		if(x-(res+(1<<j))+1<1) continue;
		if(query(x-(res+(1<<j))+1,x)<=2*a[x]) res+=(1<<j);
	}
	res=x-res;
	if(res<1) res=-1;
}

int to_ne(int x,int b)
{
	if(b<a[x]) return x;
	if(ne[x]==-1) return n+1;
	else if(a[ne[x]]>b+(sum[ne[x]-1]-sum[x-1])) return ne[x];
	else return to_ne(ne[x],b+sum[ne[x]-1]-sum[x-1]);
}

int to_pre(int x,int b)
{
	if(b<a[x]) return x;
	if(pre[x]==-1) return 0;
	else if(a[pre[x]]>b+(sum[x]-sum[pre[x]])) return pre[x];
	else return to_pre(pre[x],b+(sum[x]-sum[pre[x]]));
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>testcase>>T;
	for(int _=1;_<=T;_++)
	{
		cin>>n>>q;
		clear();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pos[i],M[pos[i]]=a[i];
		M[INF]=INF;
		M[-INF]=INF;
		for(int i=1;i<=q;i++)
		{
			cin>>Qb[i]>>Qy[i]>>Qr[i];
			M[Qy[i]]=0;
		}
		n=0;
		for(pair<int,int> t:M)
		{
			n++;
			a[n]=t.second;
			pos[n]=t.first;
		}
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		initST();
		for(int i=1;i<=n;i++) initne(i),initpre(i);
		
		
		for(int i=1;i<=q;i++)
		{
			int lastL=lower_bound(pos+1,pos+n+1,Qy[i])-pos,lastR=lastL,tol=0,x=lastL;
			int b=Qb[i],r=Qr[i];
			pair<int,int> lastpair={lastL,lastR};
			while(1)
			{
				lastR=to_ne(x,b);
				if(tol+pos[lastR]-pos[x]<=r)
					b+=sum[lastR-1]-sum[x-1],tol+=pos[lastR]-pos[x],x=lastR;
				else
				{
					b+=sum[upper_bound(pos+1,pos+n+1,pos[x]+r-tol)-pos-1]-sum[x-1];
					break;
				}
				if(tol+pos[x]-pos[lastL]<=r) tol+=pos[x]-pos[lastL],x=lastL;
				else break;
				
				lastL=to_pre(x,b);
				if(tol+pos[x]-pos[lastL]<=r)
					b+=sum[x]-sum[lastL],tol+=pos[x]-pos[lastL],x=lastL;
				else
				{
					b+=sum[x]-sum[lower_bound(pos+1,pos+n+1,pos[x]-(r-tol))-pos-1];
					break;
				}
				if(tol+pos[lastR]-pos[x]<=r) tol+=pos[lastR]-pos[x],x=lastR;
				else break;
				if(lastpair.first==lastL&&lastpair.second==lastR) break;
				lastpair={lastL,lastR};
			}
			cout<<b;
			if(i!=q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
