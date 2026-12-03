#include<bits/stdc++.h>

namespace LHY
{

using namespace std;

#define rep(i,s,t) for(long long i=(s);i<=(t);++i)
#define per(i,t,s) for(long long i=(t);i>=(s);--i)
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define mtp make_tuple
#define fi first
#define se second

template<typename T> void _fpr(T v){cerr<<v<<'\n';}
template<typename T,typename... Args> void _fpr(T v,Args... args){cerr<<v<<' ';_fpr(args...);}
#define fpr(...) cerr<<"[on line "<<__LINE__<<"] ",_fpr(__VA_ARGS__)

bool Mst;

using LL=long long;
using ULL=unsigned long long;
using LD=long double;
using pii=pair<int,int>;
using tiii=tuple<int,int,int>;
using tiiii=tuple<int,int,int,int>;
using vi=vector<int>;

LL a,b;

LL mygcd(LL a,LL b)
{
	if(a<b) swap(a,b);
	if(b==0) return a;
	return mygcd(b,a%b); 
}

void solve()
{
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b)
	{
		cout<<a<<'\n';
		return ;
	}
	LL minn=a*b/mygcd(a,b);
//	fpr(a,b);
	for(LL d=1;d*d<=b-a;++d)
	{
		if((b-a)%d==0)
		{
			LL p=0;
			p=d;
			{
				LL up=a/p;
				LL newa=up*p;
				if(newa<a) newa+=p;
//				assert(newa>=a);
				LL newb=(newa-a)+b;
				minn=min(minn,newa*newb/mygcd(newa,newb));
			}
			p=(b-a)/d;
			{
				LL up=a/p;
				LL newa=up*p;
				if(newa<a) newa+=p;
//				assert(newa>=a);
				LL newb=(newa-a)+b;
				minn=min(minn,newa*newb/mygcd(newa,newb));
			}
		}
	}
	cout<<minn<<'\n';
}

bool Med;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false),cin.tie(nullptr);
	
	int Tst=clock();
	
	int c,T;cin>>c>>T;while(T--) solve();
	
	int Ted=clock();
	
	cerr<<"T:"<<1.0*(Ted-Tst)/CLOCKS_PER_SEC<<'\n';
	cerr<<"M:"<<(&Mst-&Med)/1024.0/1024.0<<'\n';
	
	return 0;
}

}

int main()
{
	return LHY::main();
}
