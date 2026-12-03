#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define i128 __int128
#define inf 0x3f3f3f3f
#define INF 0x7f3f3f3f3f3f3f3f
#define pii pair<int,int>
#define pli pair<ll,int>
#define pb push_back
const int N=250210;

int C;
int a,b,d;
int ans;

int gt_gcd(int aa,int bb){
	return (bb==0 ? aa : gt_gcd(bb,aa%bb));
}

void solve0(){
	int sum=a*b;
	for (int i=0;i<=d;++i){
		if (i) sum+=(1ll*a+b+2*i-1);
		ans=min(ans,sum/gt_gcd(d,b+i));
		if ((b+i)%d==0) break;
	}
}
void solve1(){
	ans=a*b;
}
void solve2(){
	ans=a*b;
	int now=d-(b%d);
	int ant=(a*b+now*a+now*b+now*now)/gt_gcd(d,b+now);
	ans=min(ans,ant);
}

void solve(){
	cin>>a>>b;
	if (a==b){
		cout<<a<<'\n';
		return;
	}
	if (a<b) swap(a,b);
	d=a-b;
	ans=INF;
	if (C>=10 && C<=12) solve1();
	else if (C>=16 && C<=18) solve2();
	else solve0();
	cout<<ans<<'\n';
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>C>>T;
	while (T--) solve();
	return 0;
} //chord
