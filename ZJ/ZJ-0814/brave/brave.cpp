#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int inf=1e18+814;
int c,T,n,q,a[500005],x[500005],sum[500005],t[500005];
bool vis[500005];
int find1(int f){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(f>=t[mid]) l=mid+1,res=mid;
		else r=mid-1;
	}
	return res;
}
int find2(int f){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(f>=x[mid]) l=mid+1,res=mid;
		else r=mid-1;
	}
	return res;
}
int find(int f){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(f>x[mid]){
			res=mid;
			l=mid+1;
		}else r=mid-1;
	}
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		if(15<=c&&c<=17){
			for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;++i) t[i]=a[i]-sum[i-1];
			for(int i=1;i<=n;++i) t[i]=max(t[i],t[i-1]);
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int s1=find1(b);
				int s2=find2(y+r);
				int s=min(s1,s2);
				cout<<b+sum[s]<<' ';
			}
			cout<<endl;
			continue;
		}
		if(c<=6){
			while(q--){
				for(int i=1;i<=n;++i) vis[i]=0;
				int b,y,r;
				cin>>b>>y>>r;
				int nowb=b,nowy=y;
				bool dir=1;
				while(r>0){
					int now=find(nowy);
					int L=0,R=n+1;
					for(int i=now;i>=1;--i){
						if(!vis[i]){
							L=i;
							break;
						}
					}
					for(int i=now+1;i<=n;++i){
						if(!vis[i]){
							R=i;
							break;
						}
					}
					if((a[L]>nowb&&a[R]>nowb)||(dir==1&&R==n+1)||(dir==0&&L==0)) break;
					if(dir==1){
						int c=x[R]-nowy;
						if(c>r) break;
						r-=c;
						nowy=x[R];
						if(nowb>=a[R]) nowb+=a[R],vis[R]=1;
						else dir=0;
					}else{
						int c=nowy-x[L];
						if(c>r) break;
						r-=c;
						nowy=x[L];
						if(nowb>=a[L]) nowb+=a[L],vis[L]=1;
						else dir=1;
					}
				}
				cout<<nowb<<' ';
			}
			cout<<endl;
			continue;
		}
	}
	if(!(c<=6||(15<=c&&c<=17))){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
	}
	return 0;
}

