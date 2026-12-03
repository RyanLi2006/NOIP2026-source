#include<bits/stdc++.h>
#define int long long 
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef __int128 i128;
const int N=3e5+615,inf=1e18;
int a,b;
int chk(int i){
	int l=1,r=a*b/i,s1=r,s2=r;
		while(l<=r){
			int mid=(l+r)>>1;
			i128 k=mid*i;
			if(k>=(i128)b)r=mid-1,s1=mid;
			else l=mid+1;
		}
		l=1,r=a*b/i;
		while(l<=r){
			int mid=(l+r)>>1;
			i128 k=mid*i;
			if(k>=(i128)a)r=mid-1,s2=mid;
			else l=mid+1;
		}
		if(s1>s2)swap(s1,s2);
		if(s2%s1!=0)return s1*s2/__gcd(s1,s2)*i;
		return s2*i;
}
int solve(){
	cin>>a>>b;
	if(a==1)return b;
	if(b==1)return a;
	if(a>b)swap(a,b);
	if(abs(a-b)==1)return a*b;
	if(a==b)return a;
	int d=abs(a-b);
	int res=a*b;
	for(int i=1;i*i<=d;i++){
		if(d%i!=0)continue;
		res=min(res,chk(i));
		if(i*i!=d)res=min(res,chk(d/i));
	}
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(;t;t--)cout<<solve()<<'\n';
	return 0;
}
