#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
int c,t;
int n,q;
long long a[N],x[N];
long long S[N],L[N],R[N];

int preHead[N],sufHead[N];
int lc[N * 40],rc[N * 40];
int sum[N * 40];
int tot = 0;

vector<long long> kl,kr;
vector<int> pl[N],pr[N];

ifstream fin("brave.in",ios_base::in);
ofstream fout("brave.out",ios_base::out);

void pushup(int u)
{
	sum[u] = 0;
	if(lc[u])
		sum[u] += sum[lc[u]];
	if(rc[u])
		sum[u] += sum[rc[u]];
	return;
}
int add(int u,int l,int r,int p,int x)
{
	int res = ++tot;
	if(l == r)
	{
		sum[res] = sum[u] + x;
		return res;
	}
	int mid = (l + r) / 2;
	if(p <= mid)
		lc[res] = add(lc[u],l,mid,p,x),rc[res] = rc[u];
	else
		rc[res] = add(rc[u],mid + 1,r,p,x),lc[res] = lc[u];
	pushup(res);
	return res;
}

int querySum(int u,int l,int r,int L,int R)
{
	if(l >= L && r <= R)
		return sum[u];
	if(r < L || l > R)
		return 0;
	int mid = (l + r) / 2;
	return querySum(lc[u],l,mid,L,R) + querySum(rc[u],mid + 1,r,L,R); 
} 
int queryNxt(int u,int l,int r,int x)
{
	if(sum[u] < x)
		return -1;
	if(l == r)
		return l;
	int mid = (l + r) / 2;
	if(sum[lc[u]] >= x)
		return queryNxt(lc[u],l,mid,x);
	else
		return queryNxt(rc[u],mid + 1,r,x - sum[lc[u]]);
}//find the minimal number which >= x in subtrree x 
int queryNxt(int u,int x,int len) 
{
	//cout << "queryNxt " << u << ' ' << x << ' ' << len << '\n';
	//cout << querySum(u,1,n,1,x - 1) << '\n';
	if(querySum(u,1,n,1,x - 1) == len)
		return -1;
	int sum = querySum(u,1,n,1,x);
	
	return queryNxt(u,1,n,sum);
}

void clear()
{
	for(int i = 1; i <= n; i++)
		a[i] = x[i] = 0;
	for(int i = 1; i <= n; i++)
		S[i] = L[i] = R[i] = 0;
	for(int i = 1; i <= tot; i++)
		lc[i] = rc[i] = sum[i] = 0;
	for(int i = 0; i <= n + 1; i++)
		preHead[i] = sufHead[i] = 0;
	tot = 0;
	kl.clear();
	kr.clear();
	for(int i = 1; i <= n; i++)
	{
		pl[i].clear();
		pr[i].clear();
	}
	return;
}

void init()
{
	for(int i = 1; i <= n; i++)
		S[i] = S[i - 1] + a[i];
	for(int i = 1; i <= n; i++)
	{
		L[i] = a[i] + S[i];
		R[i] = a[i] - S[i - 1];
	}
	
	for(int i = 1; i <= n; i++)
	{
		kl.push_back(L[i]);
		kr.push_back(R[i]);
	}
	sort(kl.begin(),kl.end());
	sort(kr.begin(),kr.end());
	kl.erase(unique(kl.begin(),kl.end()),kl.end());
	kr.erase(unique(kr.begin(),kr.end()),kr.end());
	
	for(int i = 1; i <= n; i++)
	{
		L[i] = lower_bound(kl.begin(),kl.end(),L[i]) - kl.begin() + 1;
		R[i] = lower_bound(kr.begin(),kr.end(),R[i]) - kr.begin() + 1;
		pl[L[i]].push_back(i);
		pr[R[i]].push_back(i);
	}
	/*cout << "Array L:\n";
	for(int i = 1; i <= n; i++)
		cout << L[i] << ' ';
	cout << "\nArray R:\n";
	for(int i = 1; i <= n; i++)
		cout << R[i] << ' ';
	cout << '\n'; */
	for(int i = 1; i <= n; i++)
		preHead[i] = add(preHead[i - 1],1,n,L[i],1);
	for(int i = n; i >= 1; i--)
		sufHead[i] = add(sufHead[i + 1],1,n,R[i],1);
	return;
}




int findBoundR(int l,int r,long long power)
{
	long long bound = power - S[l - 1] + 1;
	//cout << bound << '\n';
	bound = upper_bound(kr.begin(),kr.end(),bound) - kr.begin() + 1;
	//cout << "findBoundR " << l << ' ' << r << ' ' << power << '\n';\
	//cout << "Keys in R:\n";
	/*for(int p : kr)
		cout << p << ' ';
	cout << '\n';
	cout << bound << '\n';*/

	int val = queryNxt(sufHead[r + 1],bound,n - r);
	if(val == -1)
		return n;
	int p = *lower_bound(pr[val].begin(),pr[val].end(),r);
	//cout << val << ' ' << p - 1 << '\n';
	return p - 1;
}
int findBoundL(int l,int r,long long power)
{
	long long bound = S[r] + power;
	bound = upper_bound(kl.begin(),kl.end(),bound) - kl.begin() + 1;
	//cout << "findBoundL " << l << ' ' << r << ' ' << power << '\n';
	//cout << bound << '\n';
	
	int val = queryNxt(preHead[l - 1],bound,l - 1);
	if(val == -1)
		return 1;
	int p = *(--upper_bound(pl[val].begin(),pl[val].end(),l));
	/*cout << "Keys in L:\n";
	for(int p : kl)
		cout << p << ' ';
	cout << '\n';
	cout << bound << '\n';*/ 
	return p + 1;
}
long long solve(long long power,int pos,long long tim)
{
	int p = lower_bound(x + 1,x + n + 1,pos) - x,l,r;
	bool dire,flag = 0;
		
	if(p == n + 1 || x[p] - pos > tim)
		return power;
	tim -= (x[p] - pos);
	
	if(a[p] <= power)
	{
		l = r = p;
		dire = 1;
	}
	else
	{
		if(p ==  1 || x[p] - x[p - 1] > tim || a[p - 1] > power)
			return power;
		l = r = p - 1;
		dire = 0;
	}
	
	while(tim > 0)
	{
		if(dire == 1)
		{
			int nr = findBoundR(l,r,power);
			if(tim >= x[nr] - x[l])
			{
				if(flag && nr == r)
					break;
				flag = (nr == r),dire = 0;
				r = nr;
				tim -= (x[nr] - x[l]);
				if(r == n)
					break;
			}
			else
			{
				r = max(r,(int)(upper_bound(x + 1,x + n + 1,x[l] + tim) - x - 1));
				break;
			}
				
		}
		else
		{
			int nl = findBoundL(l,r,power);
			if(tim >= x[r] - x[nl])
			{
				if(flag && l == nl)
					break;
				flag = (nl == l),dire = 1;
				l = nl;
				tim -= (x[r] - x[nl]); 
				
				if(l == 1)
					break;
			}
			else
			{
				l = min(l,(int)(lower_bound(x + 1,x + n + 1,x[r] - tim) - x));
				break;
			}
				
		}
	}
	//cout << l << ' ' << r << '\n';
	return S[r] - S[l - 1] + power;
}

int main()
{
	ios::sync_with_stdio(0);
	fin.tie(0);
	fout.tie(0);
	
	fin >> c >> t;
	for(int i = 1; i <= t; i++)
	{
		fin >> n >> q;
		clear();
		for(int i = 1; i <= n; i++)
			fin >> a[i];
		for(int i = 1; i <= n; i++)
			fin >> x[i];
		init();
		for(int i = 1; i <= q; i++)
		{
			long long power,tim; int pos;
			fin >> power >> pos >> tim;
			fout << solve(power,pos,tim) << ' ';
		}
		fout << '\n';
	}
	return 0;
}
