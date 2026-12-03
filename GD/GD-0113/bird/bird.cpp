#include <bits/stdc++.h>
#define psb push_back

using namespace std;

typedef long long ll;
const int mod = 1e9 + 7;
inline int Mod(int x) { return x<0 ? x+mod : (x>=mod ? x-mod : x); }
inline void adm(int &x,int y) { x=Mod(x+y); }
const int N = 7;
int cid,n,bse; int pw[N*N]; int a[N]; int ans; 

unordered_map<int,bool> mp;
int get_hash() 
{
	int has=0;
	for (int i=1;i<=n;i++) has=has*(n+1)+a[i];
	return has;
}
void dfs()
{
	int has = get_hash();
	if (mp.count(has)) return; mp[has]=true;
	int sum=0; for (int i=1;i<=n;i++) sum += a[i]; adm(ans,pw[sum]);
	int arr[N]; for (int i=1;i<=n;i++) arr[i]=a[i];
	for (int l=1;l<=n;l++)
	{
		for (int r=l;r<=n;r++)
		{
			for (int i=1;i<=n;i++) a[i]=arr[i];
			for (int k=l;k<=r;k++) a[k] = l; dfs();
			for (int i=1;i<=n;i++) a[i]=arr[i];
			for (int k=l;k<=r;k++) a[k] = r; dfs();
		}
	}
}

void solve()
{
	cin >> n >> bse;
	pw[0]=1; for (int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*bse%mod;
	mp.clear(); ans=0; for (int i=1;i<=n;i++) cin >> a[i];
	dfs(); cout << ans << "\n";
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int T; cin >> cid >> T; while (T--) solve();

	return 0;
}

