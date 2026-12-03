#include<bits/stdc++.h>
bool Mst;
using namespace std;
using ll=long long;
using pii=pair<int,int>;
//#define int ll
bool Med;
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cerr<<abs((&Mst)-(&Med))/1024.0/1024<<" MB\n";
	mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
	unsigned long long res=0;
	for(int i=1;i<=1e8;i++) res=res*rng()%rng();
	cout<<res<<"\n";
	cerr<<clock()/1000.0<<" ms"<<"\n";
}
