#include <bits/stdc++.h>
using namespace std;
#define int long long
//#define ll long long
#define REP(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define DEP(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define fir first
#define sec second
#define pb push_back
#define all(x) x.begin(),x.end()
void Ios(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
const int maxn=5e5+10;
int a[maxn],x[maxn];
int cf[maxn],cf2[maxn];
int q[maxn];
int st[21][maxn];
int st2[21][maxn];
int py;
int ll,rr;
int querymx(int l,int r)
{
	if(rr!=-1)
	l=max(l,rr+1);
	if(l>r) return -1e18;
	int len=__lg(r-l+1);
	return max(st[len][l],st[len][r-(1<<len)+1])+py;
}
int querymx2(int l,int r)
{
	if(ll!=-1)
	r=min(r,ll-1);
	if(l>r) return -1e18;
	int len=__lg(r-l+1);
	return max(st2[len][l],st2[len][r-(1<<len)+1])+py;
}
int querysum(int l,int r)
{
	if(ll==-1&&rr==-1) return q[r]-q[l-1];
	if(ll<=l&&r<=rr) return 0;
	if(rr<l||ll>r) return q[r]-q[l-1];
	if(ll<=l) return q[r]-q[rr];
	return q[ll-1]-q[l-1];
}
void updqj(int l,int r)
{
	if(ll==-1&&rr==-1)
	{
		ll=l;
		rr=r;
		return;
	}
	ll=min(ll,l);
	rr=max(rr,r);
}
ifstream fin1("brave.in");
	ifstream fin2("brave.out");
	ifstream fin3("brave2.ans");
	int tst=0;
void solve()
{
	tst++;
	int n,Q;
	fin1>>n>>Q;
	REP(i,1,n) fin1>>a[i];
	REP(i,1,n) fin1>>x[i];
	vector<int> A,B;
	REP(i,1,Q)
	{
		int as;
		fin1>>as>>as>>as;
		fin2>>as;
		A.pb(as);
		fin3>>as;
		B.pb(as);
	}
	if(A!=B) cout<<tst<<"\n";
}
signed main()
{
	int c,t;
	fin1>>c>>t;
	while(t--) solve();
}