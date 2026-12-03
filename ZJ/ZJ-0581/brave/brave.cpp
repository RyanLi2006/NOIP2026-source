#include  <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q,a[500010],x[500010],b[500010],y[500010],r[500010];
int pos,face,xx[500010],vis[500010],nxt,rr,res;
map<int,int> mem1,mem2;
inline int getnext(){
//	cout<<face<<endl;
	int temp=0,now=pos;
	while(true){
		if (face==1) temp=upper_bound(x+1,x+n+1,now)-x;
		else if (face==-1) temp=n+1-(upper_bound(xx+1,xx+n+1,-now)-xx);
//		cout<<temp<<' ';
		if (temp>n||temp<1) return -1;
		if (!vis[temp]) return temp;
		now=x[temp];
	}
}
signed main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		mem1.clear();mem2.clear();
		cin>>n>>q;
		for (int i=1;i<=n;++i) cin>>a[i];
		for (int i=1;i<=n;++i){
			cin>>x[i];
			mem1[x[i]]=1;
			mem2[x[i]]=i;
		}
		for (int i=1;i<=q;++i) cin>>b[i]>>y[i]>>r[i];
		for (int i=1;i<=q;++i){
//			cout<<"µÚ"<<t<<"×é"<<i<<"ÂÖ:\n"; 
			pos=y[i];rr=r[i];
			face=1;res=b[i];
			memset(vis,0,sizeof(vis));
			if (c>=10) cout<<b[i]<<'\n';
			else{
				while (rr>=0){
					--rr;
					pos+=face;
					if (mem1[pos]==1&&!vis[mem2[x[i]]){
						if (res>=a[mem2[x[i]]]){
							vis[mem2[x[i]]=1;
							res+=a[mem2[x[i]]];
						}
						else face=-face;
					}
				}
				cout<<res<<' ';
			}
			
		}
		cout<<'\n';
	}
}
