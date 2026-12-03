#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 500010;
const int INF = 1e18;
class SegmentTree
{
	vector<int> vmin, vmax, arr;
	int n;
	void build(int p,int l,int r)
	{
		if(l==r)
		{
			vmin[p] = vmax[p] = arr[l];
			return;
		}
		int lch = p*2, rch = p*2+1, mid = (l+r)/2;
		build(lch, l, mid);
		build(rch, mid+1, r);
		vmin[p] = min(vmin[lch], vmin[rch]);
		vmax[p] = max(vmax[lch], vmax[rch]);
	}
	int querymin(int p,int l,int r,int ul,int ur)
	{
		if(ul>r || ur<l) return INF;
		if(ul<=l && ur>=r) return vmin[p];
		int lch = p*2, rch = p*2+1, mid = (l+r)/2;
		return min(querymin(lch,l,mid,ul,ur), querymin(rch,mid+1,r,ul,ur));
	}
	int querymax(int p,int l,int r,int ul,int ur)
	{
		if(ul>r || ur<l) return -INF;
		if(ul<=l && ur>=r) return vmax[p];
		int lch = p*2, rch = p*2+1, mid = (l+r)/2;
		return max(querymax(lch,l,mid,ul,ur), querymax(rch,mid+1,r,ul,ur));
	}
	public:
		SegmentTree(vector<int> &arr)
		{
			this->arr = arr;
			n = arr.size()-1;
			vmin.resize(n*4);
			vmax.resize(n*4);
			build(1,1,n);
		}
		int querymin(int l,int r)
		{
			return querymin(1,1,n,l,r);
		}
		int querymax(int l,int r)
		{
			return querymax(1,1,n,l,r);
		}
};
int read()
{
	int res = 0, f = 1;
	char c = getchar();
	while(c<'0' || c>'9')
	{
		if(c=='-') f = -1;
		c = getchar();
	}
	while(c>='0' && c<='9')
	{
		res = res*10+c-'0';
		c = getchar();
	}
	return res*f;
}
void write(int x)
{
	//cout<<x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

int n, q, a[maxn], x[maxn], sl[maxn], sr[maxn];
int get_R(int k)
{
	int l = 1, r = n, res = n+1;
	while(l<=r)
	{
		int mid = (l+r)/2;
		if(x[mid]>k)
		{
			r = mid-1;
			res = mid;
		}
		else
			l = mid+1;
	}
	return res;
}
int get_LT(int p,int t)
{
	//cout<<"get_LT:"<<p<<" "<<t<<endl;
	int l = p, r = n, res = p;
	while(l<=r)
	{
		int mid = (l+r)/2;
		if(x[mid]-x[p]<=t)
		{
			res = mid;
			l = mid+1;
		}
		else
			r = mid-1;
	}
	return res;
}
int get_RT(int p,int t)
{
	int l = 1, r = p, res = p;
	while(l<=r)
	{
		int mid = (l+r)/2;
		if(x[p]-x[mid]<=t)
		{
			res = mid;
			r = mid-1;
		}
		else
			l = mid+1;
	}
	//cout<<"get_RT: "<<p<<" "<<t<<" "<<res<<endl;
	return res;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c, T;
	c = read();T = read();
	while(T--)
	{
		n = read();q = read();
		vector<int> arrL(n+1), arrR(n+1);
		for(int i=1;i<=n;i++)
			a[i] = read();
		for(int i=1;i<=n;i++)
			x[i] = read();
		//cout<<"X"<<endl;
		//for(int i=1;i<=n;i++)
		//	cout<<x[i]<<" ";
		//cout<<endl;
		//cout<<"A"<<endl;
		//for(int i=1;i<=n;i++)
		//	cout<<a[i]<<" ";
		//cout<<endl;
		for(int i=1;i<=n;i++)
		{
			sl[i] = sl[i-1]+a[i];
			arrL[i] = a[i]-sl[i-1];
		}
		sr[n+1] = 0;
		for(int i=n;i>=1;i--)
		{
			sr[i] = sr[i+1]+a[i];
			arrR[i] = a[i]-sr[i+1];
		}
		//cout<<"ArrR"<<endl;
		//for(int i=1;i<=n;i++)
		//	cout<<arrR[i]<<" ";
		//cout<<endl;
		SegmentTree treeL(arrL), treeR(arrR);
		while(q--)
		{
			int b, y, t, l, r, p;
			b = read(); y = read(); t = read();
			p = get_R(y);
			//<<p<<endl;
			if(p==n+1 || x[p]-y>t)
			{
				write(b);
				putchar(' ');
				continue;
			}
			t -= x[p]-y;
			l = p-1, r = p;
			//cout<<"T:"<<t<<endl;
			while(1)
			{
				//cout<<"LR:"<<l<<" "<<r<<endl;
				int tl = l, tr = r;
				//to right
				//reach r, haven't fight
				int L = r, R = n, res = r;
				if(treeL.querymax(L,R)<=b-sl[r-1])
				{
					int tmp = get_LT(r, t);
					b += sl[tmp]-sl[r-1];
					break;
				}
				//the closest can't fight p
				while(L<=R)
				{
					int mid = (L+R)/2;
					if(treeL.querymax(L,mid)>b-sl[r-1])
					{
						res = mid;
						R = mid-1;
					}
					else
						L = mid+1;
				}
				//the closest reachable p
				int tmp = get_LT(r, t);
				r = min(res, tmp);
				//from tr to r
				t -= x[r]-x[tr];
				b += sl[r-1]-sl[tr-1];
				//from r to l
				if(l==0) break;
				if(t<x[r]-x[l])
					break;
				t -= x[r]-x[l];
				//cout<<"toleft: "<<t<<" "<<b<<endl;
				//to left
				//reach l, haven't fight
				L = 1, R = l, res = l;
				//cout<<"Query:"<<treeR.querymax(L,R)<<" "<<b-sr[l+1]<<endl;
				if(treeR.querymax(L,R)<=b-sr[l+1])
				{
					tmp = get_RT(l,t);
					b += sr[tmp]-sr[l+1];
					//cout<<"B:"<<b<<endl;
					break;
				}
				//the closest can't fight p
				while(L<=R)
				{
					int mid = (L+R)/2;
					if(treeR.querymax(mid,R)>b-sr[l+1])
					{
						res = mid;
						L = mid+1;
					}
					else
						R = mid-1;
				}
				//the closest reachable p
				tmp = get_RT(l,t);
				l = max(res, tmp);
				//from tl to l
				t -= x[tl]-x[l];
				b += sr[l+1]-sr[tl+1];
				//from l to r
				if(t<x[r]-x[l])
					break;
				t -= x[r]-x[l];
				
				//no update
				if(tl==l && tr==r) break;
			}
			write(b);
			putchar(' ');
		}
		puts("");
	}
	return 0;
}
