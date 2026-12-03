#include<bits/stdc++.h>
using namespace std;
#define i128 __int128
#define ull unsigned long long
#define int long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define fd(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define fi first
#define se second
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
const int mod=1;
template<typename T>inline int fplus(T x,T y){return x+y-(x+y>=mod?mod:0);}
template<typename T>inline void cplus(T&x,T y){x=fplus(x,y);}
template<typename T>inline int fminus(T x,T y){return x-y+(x-y<0?mod:0);}
template<typename T>inline void cminus(T&x,T y){x=fminus(x,y);}
template<typename T>inline void cmax(T&x,T y){x=(x>y?x:y);}
template<typename T>inline void cmin(T&x,T y){x=(x<y?x:y);}
int a,b,p;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b)return cout<<a<<'\n',void();
	int ans=2e18,tmp=b-a;
	fo(i,1,sqrt(tmp))if(tmp%i==0){
		p=(a+i-1)/i*i-a,cmin(ans,(a+p)*(b+p)/i);
		if(i*i<tmp)p=(a+(tmp/i)-1)/(tmp/i)*(tmp/i)-a,cmin(ans,(a+p)*(b+p)/(tmp/i));
	}
	cout<<ans<<'\n';
}
signed main(){
	#ifndef QWERTIM
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	#endif
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--)solve();
	return 0;
}
