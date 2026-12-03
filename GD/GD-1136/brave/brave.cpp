#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

const int N=5e5+10,K=21;
int n,q,a[N],pos[N],pa[N],sa[N];
map<int,int> cnt;

int find(int x){
	return lower_bound(pos+1,pos+n+1,x+1)-pos-1;
}

int solve(int b,int y,int r){
	int fl=1,nw=y,posl=nw,posr=nw,tms=0;
	cnt.clear();
	while(tms<r){
		int pl=find(posl-1),pr=find(posr)+1;
		cnt[nw]++;
		if(cnt[nw]>=2)return b;
//		cout<<nw<<" "<<tms<<" "<<b<<" "<<posl<<" "<<posr<<" "<<fl<<endl;
		if(fl==1){
			if(pr==n+1)return b;
			if(pos[pr]-nw>r-tms)return b;
			tms+=pos[pr]-nw;
			if(a[pr]>b){
				nw=pos[pr];
				fl=-1;
				continue;
			}
			b+=a[pr];
			int i;
			for(i=pr+1;i<=n;++i){
				if(a[i]>b||pos[i]-pos[i-1]>r-tms)break;
				else b+=a[i],tms+=pos[i]-pos[i-1];
			}
			if(i==n+1)return b;
			if(pos[i]-pos[i-1]>r-tms)return b;
			tms+=pos[i]-pos[i-1];
			nw=pos[i];
			fl=-1;
			posr=max(posr,pos[i-1]);
		}else{
			if(pl==0)return b;
			if(nw-pos[pl]>r-tms)return b;
			tms+=nw-pos[pl];
			if(a[pl]>b){
				nw=pos[pl];
				fl=1;
				continue;
			}
			b+=a[pl];
			int i;
			for(i=pl-1;i>=1;--i){
				if(a[i]>b||pos[i+1]-pos[i]>r-tms)break;
				else b+=a[i],tms+=pos[i+1]-pos[i];
			}
			if(i==0)return b;
			if(pos[i+1]-pos[i]>r-tms)return b;
			tms+=pos[i+1]-pos[i];
			nw=pos[i];
			fl=1;
			posl=min(posl,pos[i+1]);
		}
	}
	return b;
}

int solve2(int b,int y,int r){
	int t=0;
	for(int i=20;i>=0;--i)if(t+(1<<i)<=n&&pos[t+(1<<i)]-y<=r&&a[t+(1<<i)]<=b)t+=(1<<i); 
	return b+pa[t];
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C,T,_=0;
	cin>>C>>T;
	while(T--){
		_++;
		cin>>n>>q;
		sa[n+1]=0;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>pos[i];
		for(int i=1;i<=n;++i)pa[i]=pa[i-1]+a[i];
		for(int i=n;i>=1;--i)sa[i]=sa[i+1]+a[i];
		if(C>=15&&C<=17){
			for(int i=1;i<=n;++i)a[i]=a[i]-pa[i-1];
			a[0]=-0x3f3f3f3f3f3f3f3f;
			for(int i=1;i<=n;++i)a[i]=max(a[i],a[i-1]);
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				cout<<solve2(b,y,r);
				if(q)cout<<" ";
			}
			cout<<endl;
			continue;
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r);
			if(q)cout<<" ";
		}
		cout<<endl;
	}
	return 0;
}

