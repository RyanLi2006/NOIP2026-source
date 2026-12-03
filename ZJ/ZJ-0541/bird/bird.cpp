#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=5000+5,MOD=1e9+7;
int n,p,a[Maxn];
string s[Maxn];
int t[Maxn],top;
int Answer;
inline int Q_Pow(int xx,int yy) {
	int res=1;
	while(yy) {
		if(yy&1)
			res*=xx;
		xx=xx*xx%MOD;
		res%=MOD;
		yy>>=1;
	}
	return res;
}
inline void CD() {
	string ss="";
	for(register int i=1; i<=n; ++i)
		ss+=(t[i]+'0');
	for(register int i=1; i<=top; ++i)
		if(ss==s[i])
			return;
	++top;
	s[top]=ss;
}
inline void DFS2(int now) {
	CD();
	if(now>=n+1) {
		CD();
		return;
	}
	DFS2(now+1);
	for(register int l=now; l>=1; l--)
		for(register int r=n; r>=now; r--) {
			for(register int k=l; k<=r; ++k)
				t[k]=now;
			DFS2(now+1);
			for(register int k=l; k<=r; ++k)
				t[k]=a[k];
		}
}
inline void DFS(int now) {
	CD();
	if(now>=n+1) {
		CD();
		DFS2(1);
		return;
	}
	DFS(now+1);
	for(register int l=now; l>=1; l--)
		for(register int r=now; r<=n; ++r) {
			for(register int k=l; k<=r; ++k)
				t[k]=now;
			DFS(now+1);
			for(register int k=l; k<=r; ++k)
				t[k]=a[k];
		}
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	int tot;
	while(T--) {
		top=0;
		cin>>n>>p;
		for(register int i=1; i<=n; ++i) {
			cin>>a[i];
			t[i]=a[i];
		}
		DFS(1);
		Answer=0;
		tot=0;
		for(register int i=1; i<=top; ++i) {
			tot=0;
			for(register int j=0; j<n; ++j)
				tot+=(s[i][j]-'0');
			Answer+=Q_Pow(p,tot);
			Answer%=MOD;
		}
		cout<<Answer<<endl;
	}
	return 0;
}