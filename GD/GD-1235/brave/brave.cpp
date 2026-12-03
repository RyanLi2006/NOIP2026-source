#include<bits/stdc++.h>
using namespace std;
#define int long long
int subtask,t,n,q,a[500005],x[500005],qs[500005],hs[500005],qnd[500005],hnd[500005],cnt;
namespace subtaskC{
	void solve(){
		while(q--){
			int b,y,rm;
			cin>>b>>y>>rm;
			int l=0,r=n+1;
			while(l+1<r){
				int mid=l+r>>1;
				if(qnd[mid]<=b&&x[mid]-y<=rm) l=mid;
				else r=mid;
			}
			cout<<qs[l]+b;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
}
namespace subtaskBRUTE{
	void solve(){
		while(q--){
			int b,y,rm;
			cin>>b>>y>>rm;
			int rig=lower_bound(x+1,x+1+n,y)-x-1,lef=rig+1;
			for(;;){
				int tmp=b;
				int pos=rig;
				for(;pos<n&&a[pos+1]-(qs[pos]-qs[rig])<=b&&(x[pos+1]-y<=rm);pos++);
				b+=qs[pos]-qs[rig],rig=pos,rm-=x[pos+1]-y,y=x[pos+1];
//				cout<<lef<<" "<<rig<<" "<<b<<' '<<y<<' '<<rm<<'\n';
				if(pos==n) break;
				pos=lef;
				for(;pos>1&&a[pos-1]-(hs[pos]-hs[lef])<=b&&y-x[pos-1]<=rm;pos--);
				if(pos!=lef) b+=hs[pos]-hs[lef],lef=pos,rm-=y-x[pos-1],y=x[pos-1];
//				cout<<lef<<" "<<rig<<" "<<b<<' '<<y<<' '<<rm<<'\n';
				if(pos==1) break;
				if(b==tmp) break;
			}
//			cout<<lef<<','<<rig<<',';
			cout<<b;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
}
signed main(){
//	freopen("brave.in","r",stdin);»Ð 
//	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>subtask>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		qs[0]=0;
//		cout<<"QIAN\n";
		for(int i=1;i<=n;i++){
			qnd[i]=max(qnd[i-1],a[i]-qs[i-1]);
			qs[i]=qs[i-1]+a[i];
//			cout<<i<<' '<<qnd[i]<<'\n';
		}
		hs[n+1]=0;
//		cout<<"HOU\n";
		for(int i=n;i>0;i--){
			hnd[i]=max(hnd[i+1],a[i]-hs[i+1]);
			hs[i]=hs[i+1]+a[i];
//			cout<<i<<' '<<hnd[i]<<'\n';
		}
		if(subtask>=15&&subtask<=17) subtaskC::solve();
		subtaskBRUTE::solve();
	}
	return 0;
}
