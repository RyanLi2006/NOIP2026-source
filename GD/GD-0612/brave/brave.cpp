#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pll pair<int,int>
const int N=2e5+100,mod=998244353;
int c,T;
int n,q;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>T;
	for(int j=1;j<=T;j++){
		cin>>n>>q;
		vector<int> a(n+1),x(n+1);
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		vector<int> pre(n+1,0),suf(n+2,0);
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		int B,y,t;
		while(q--){
			cin>>B>>y>>t;
			int it=lower_bound(x.begin()+1,x.end(),y)-x.begin();
			if(it==n+1){cout<<B<<" ";continue;}
			int l=it-1,r=it,flg=1;
			while(t>0){
				int R=r;
				while(R<=n&&B>=a[R]-pre[R-1]+pre[r-1]&&t>=x[R]-y) R++;
				B+=pre[R-1]-pre[r-1],t-=x[R]-y,y=x[R];
				if(R==n+1){cout<<B<<" ",flg=0;break;}
			    
			    if(t<=0) break;
			    
				int L=l;
				while(L>0&&B>=a[L]-suf[L+1]+suf[l+1]&&t>=y-x[L]) L--;
				B+=suf[L+1]-suf[l+1],t-=y-x[L],y=x[L];
				if(L==0){cout<<B<<" ",flg=0;break;}
				
				if(R==r&&L==l){cout<<B<<" ",flg=0;break;}
				l=L,r=R;
			}
			if(flg) cout<<B<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

