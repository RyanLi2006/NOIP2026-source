#include <bits/stdc++.h>
using namespace std;
#define int long long
long long a[200010],s[200010],x[200010],ans[200010];
struct xw{
	int gjl,pos,tim,bh;
	inline bool operator<(const xw& nxt)const{
		return gjl<nxt.gjl;
	}
} qry[200010];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q;
	cin>>c>>t;
	if(15<=c&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;++i)cin>>a[i];
			for(int i=1;i<=n;++i)cin>>x[i];
			for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
			for(int i=1,b,y,r;i<=q;++i){
				cin>>b>>y>>r;
				qry[i]={b,y,r,i};
			}
			sort(qry+1,qry+q+1);
			int l=0;
			for(int i=1;i<=q;++i){
				//cout<<qry[i].bh<<"IWILLAK\n";
				if(l&&qry[i].pos+qry[i].tim<x[l]){
					//cout<<"in\n";
					int it=upper_bound(x+1,x+n+1,qry[i].pos+qry[i].tim)-(x+1);
					ans[qry[i].bh]=qry[i].gjl+s[it];
				}else{
					while(l+1<=n&&qry[i].pos+qry[i].tim>=x[l+1]&&qry[i].gjl+s[l]>=a[l+1])++l;
					//cout<<l;
					ans[qry[i].bh]=qry[i].gjl+s[l];
				}
			}
			for(int i=1;i<=q;++i)cout<<ans[i]<<' ';
			cout<<'\n';
		}
	}else if(c<=9){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;++i)cin>>a[i];
			for(int i=1;i<=n;++i)cin>>x[i];
			while(q--){
				long long b,y,r;
				int lft,rgt;
				bool tws=1;
				int cnt=0;
				cin>>b>>y>>r;
				rgt=lower_bound(x+1,x+n+1,y)-x;
				if(rgt==n+1||x[rgt]-y>r){
					cout<<b<<' ';
					continue;
				}
				r-=x[rgt]-y;y=x[rgt];
				lft=rgt-1;
				while(1){
					if(tws==1){
						if(a[rgt]<=b){
							b+=a[rgt];
							++rgt;cnt=0;
							if(rgt==n+1||x[rgt]-y>r){
								cout<<b<<' ';
								break;
							}
							r-=x[rgt]-y;y=x[rgt];
						}else{
							tws=0;
							++cnt;
							if(cnt>=2){
								cout<<b<<' ';
								break;
							}
							if(lft==0||y-x[lft]>r){
								cout<<b<<' ';
								break;
							}
							r-=y-x[lft];y=x[lft];
						}
					}else{
						if(a[lft]<=b){
							b+=a[lft];
							--lft;cnt=0;
							if(lft==0||y-x[lft]>r){
								cout<<b<<' ';
								break;
							}
							r-=y-x[lft];y=x[lft];
						}else{
							tws=1;++cnt;
							if(cnt>=2){
								cout<<b<<' ';
								break;
							}
							if(rgt==n+1||x[rgt]-y>r){
								cout<<b<<' ';
								break;
							}
							r-=x[rgt]-y;y=x[rgt];
						}
					}
				}
			}
			cout<<'\n';
		}
		return 0;
	}else if(c<=12){
		while(t--){
			int ccnt;
			cin>>n>>q;
			for(int i=1;i<=n;++i)cin>>a[i];
			for(int i=1;i<=n;++i)cin>>x[i];
			for(int i=1;i<=n;++i)s[i]=s[i-1]+a[i];
			while(q--){
				long long b,y,r;
				int lft,rgt;
				bool tws=1;
				int cnt=0;
				cin>>b>>y>>r;
				rgt=lower_bound(x+1,x+n+1,y)-x;
				if(rgt==n+1||x[rgt]-y>r){
					cout<<b<<' ';
					continue;
				}
				r-=x[rgt]-y;y=x[rgt];
				lft=rgt-1;
				ccnt=0;
				while(1){
					if(tws==1){
						if(ccnt>=30){
							long long fnpos=y+r;
							int fmob=upper_bound(x+1,x+n+1,fnpos)-(x+1);
							//[rgt,fmob]
							if(fmob<rgt){
								cout<<b<<' ';
								break;
							}else{
								cout<<b+s[fmob]-s[rgt-1]<<' ';
								break;
							}
						}
						if(a[rgt]<=b){
							b+=a[rgt];
							++rgt;cnt=0;
							++ccnt;
							if(rgt==n+1||x[rgt]-y>r){
								cout<<b<<' ';
								break;
							}
							r-=x[rgt]-y;y=x[rgt];
						}else{
							tws=0;
							++cnt;
							if(cnt>=2){
								cout<<b<<' ';
								break;
							}
							if(lft==0||y-x[lft]>r){
								cout<<b<<' ';
								break;
							}
							r-=y-x[lft];y=x[lft];
						}
					}else{
						if(ccnt>=30){
							long long fnpos=y-r;
							int fmob=lower_bound(x+1,x+n+1,fnpos)-x;
							//[fmob,lft]
							if(fmob>lft){
								cout<<b<<' ';
								break;
							}else{
								cout<<b+s[lft]-s[fmob-1]<<' ';
								break;
							}
						}
						if(a[lft]<=b){
							b+=a[lft];
							--lft;cnt=0;
							++ccnt;
							if(lft==0||y-x[lft]>r){
								cout<<b<<' ';
								break;
							}
							r-=y-x[lft];y=x[lft];
						}else{
							tws=1;++cnt;
							if(cnt>=2){
								cout<<b<<' ';
								break;
							}
							if(rgt==n+1||x[rgt]-y>r){
								cout<<b<<' ';
								break;
							}
							r-=x[rgt]-y;y=x[rgt];
						}
					}
				}
			}
			cout<<'\n';
		}
		return 0;
	}
	return 0;
}
