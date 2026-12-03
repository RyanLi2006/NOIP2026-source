#include<bits/stdc++.h>
#define int long long
//namespace FastIO{
//	#define gc getchar
//	int readint(){
//		char c=gc();int ret=0,f=1;
//		while(c<'0'||c>'9'){if(c=='-')f=-1;c=gc();}
//		while('0'<=c&&c<='9')ret=ret*10+(c&15),c=gc();
//		return ret*f;
//	}
//}
namespace c1_9{
//	using FastIO::readint;
	using std::lower_bound;
	using std::cin;using std::cout;
//	using std::cerr;
	const int MAXN=500010;
	int n,q,tot,val[MAXN],pos[MAXN],bk[MAXN];
	void work(int id){
//		memset(bk,-1,sizeof bk);
//		int ans=readint(),npos=readint(),r=readint();
		int ans,npos,r;cin>>ans>>npos>>r;
		int j=lower_bound(pos+1,pos+n+1,npos)-pos;
		int i=j-1;bool f=1;
		while(1){
			if(f){
				if(j>n)break;
				if(pos[j]-npos>r)break;
				if(val[j]>ans){
					if(bk[j]==id)break;
					bk[j]=id;
					f=0;
					r-=pos[j]-npos;
					npos=pos[j];
				}else{
					bk[j]=-1;
					r-=pos[j]-npos;
					ans+=val[j];
					npos=pos[j];
					j++;
				}
			}else{
				if(i<1)break;
				if(npos-pos[i]>r)break;
				if(val[i]>ans){
					if(bk[i]==id)break;
					bk[i]=id;
					f=1;
					r-=npos-pos[i];
					npos=pos[i];
				}else{
					bk[i]=-1;
					r-=npos-pos[i];
					ans+=val[i];
					npos=pos[i];
					i--;
				}
			}
		}
		cout<<ans<<' ';
	}
	void solve(){
//		n=readint(),q=readint();
//		for(int i=1;i<=n;i++)val[i]=readint();
//		for(int i=1;i<=n;i++)pos[i]=readint();
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>val[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		for(int i=1;i<=q;i++)work(++tot);
		cout<<'\n';
	}
	void Main(){
//		int T=readint();
		int T;cin>>T;
		while(T--)solve();
	}
}
namespace c10_12{
//	using FastIO::readint;
	using std::lower_bound;using std::upper_bound;
	using std::cin;using std::cout;
//	using std::cerr;
	const int MAXN=200010;
	int n,q,tot,val[MAXN],sval[MAXN],pos[MAXN],bk[MAXN];
	void work(int id){
//		memset(bk,-1,sizeof bk);
//		int ans=readint(),npos=readint(),r=readint();
		int ans,npos,r;cin>>ans>>npos>>r;
		int j=lower_bound(pos+1,pos+n+1,npos)-pos;
		int i=j-1;bool f=1;int cnt=0;
		while(cnt<=32){
			if(f){
				if(j>n)break;
				if(pos[j]-npos>r)break;
				if(val[j]>ans){
					if(bk[j]==id)break;
					bk[j]=id;
					f=0;
					r-=pos[j]-npos;
					npos=pos[j];
				}else{
					bk[j]=-1;
					r-=pos[j]-npos;
					ans+=val[j];
					npos=pos[j];
					j++;cnt++;
				}
			}else{
				if(i<1)break;
				if(npos-pos[i]>r)break;
				if(val[i]>ans){
					if(bk[i]==id)break;
					bk[i]=id;
					f=1;
					r-=npos-pos[i];
					npos=pos[i];
				}else{
					bk[i]=-1;
					r-=npos-pos[i];
					ans+=val[i];
					npos=pos[i];
					i--;cnt++;
				}
			}
		}
		if(cnt==33){
			if(f&&j<=n){
				int lstpos=npos+r;
				int jj=upper_bound(pos+1,pos+n+1,lstpos)-pos-1;
				ans+=sval[jj]-sval[j-1];
			}
			if(!f&&i>=1){
				int lstpos=npos-r;
				int ii=lower_bound(pos+1,pos+n+1,lstpos)-pos;
				ans+=sval[i]-sval[ii-1];
			}
		}
		cout<<ans<<' ';
	}
	void solve(){
//		n=readint(),q=readint();
//		for(int i=1;i<=n;i++)val[i]=readint();
//		for(int i=1;i<=n;i++)pos[i]=readint();
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>val[i],sval[i]=sval[i-1]+val[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		for(int i=1;i<=q;i++)work(++tot);
		cout<<'\n';
	}
	void Main(){
//		int T=readint();
		int T;cin>>T;
		while(T--)solve();
	}
}
namespace c15_17{
//	using FastIO::readint;
	using std::lower_bound;using std::upper_bound;
	using std::min;using std::max;
	using std::cin;using std::cout;
	using std::cerr;
	const int MAXN=200010;
	int n,q,tot,val[MAXN],sval[MAXN],pos[MAXN],f[MAXN];
	void work(){
//		int ans=readint(),npos=readint(),r=readint();
		int ans,npos,r;cin>>ans>>npos>>r;
		int apos=upper_bound(f+1,f+n+1,ans)-f-1;
		if(apos==0){
			cout<<ans<<' ';
			return;
		}
		int bpos=npos+r;
		int lstpos=min(pos[apos],bpos);
		int ppos=upper_bound(pos+1,pos+n+1,lstpos)-pos-1;
		ans+=sval[ppos];
		cout<<ans<<' ';
	}
	void solve(){
//		n=readint(),q=readint();
//		for(int i=1;i<=n;i++)val[i]=readint();
//		for(int i=1;i<=n;i++)pos[i]=readint();
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>val[i],sval[i]=sval[i-1]+val[i],f[i]=val[i]-sval[i-1];
		for(int i=1;i<=n;i++)f[i]=max(f[i-1],f[i]);
		for(int i=1;i<=n;i++)cin>>pos[i];
		for(int i=1;i<=q;i++)work();
		cout<<'\n';
	}
	void Main(){
//		int T=readint();
		int T;cin>>T;
		while(T--)solve();
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	using namespace std;
	ios::sync_with_stdio(0);cin.tie(0);
//	int c=FastIO::readint();
	int c;cin>>c;
	if(c<=9)c1_9::Main();
	else if(c>=10&&c<=12)c10_12::Main();
	else if(c>=15&&c<=17)c15_17::Main();
	else c1_9::Main();
	return 0;
}
/*
10:07 1-9 36pts O(sum(nq)logn)
10:30 10-12 12pts O(?) fc /W bug
11:03 15-17 12pts C O(nlogn) fc so slow
*/
