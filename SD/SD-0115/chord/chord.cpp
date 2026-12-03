#include<bits/stdc++.h>
#define int long long
using namespace std;
const __int128 INF=5e18;
int p[200005],m;
void solve(){
	m=0;
	
	int a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	
	if(!(b%a)){
		cout<<b<<'\n';return ;
	}
	
	int c=b-a;
	
	int s=sqrt(c);
	if(s*s > c) s--;
	if((s+1)*(s+1) <= c) s++;
	
	p[++m]=1;
	if(1!=c) p[++m]=c;
	for(int i=2;i<=s;i++){
		if(!(c%i)){
			p[++m]=i;
			if(i*i!=c) p[++m]=c/i;
		}
	}
	
	__int128 ans=INF;
	
	for(int i=1;i<=m;i++){
		__int128 d=(a/p[i] + (a%p[i]!=0) ) *p[i];
//		cout<<p[i]<<' '<<d<<' '<< (b+d-a) * d /p[i] <<'\n';
		ans=min(ans, d /p[i] * (b+d-a) );
	}
	cout<<(int)ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
//	cout<<INF<<' ';
	int C,T;cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}

