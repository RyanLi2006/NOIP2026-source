#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
struct gw{
	int a,x;
};
gw p[N];
int C,T;
int n,q;
int a[N],x[N];
ll ans=0;
ll atk,site,r;
bool con(gw m,gw n){
	return m.a<n.a;
}
int fzb(int mb){
	ll l=1,r=n,mid=(l+r)/2,anss=-1e9+10;
	while(l<r){
		mid=(l+r)/2;
		if(p[mid].x>mb) r=mid;
		else if(p[mid].x<mb) l=mid+1;
		else if(p[mid].x==mb){
			anss=mid;
			break;
		}
	}
	if(anss!=-1e9+10) return anss;
	else return l;
}
void dfs(ll nowatk,ll nowsite,ll ti,int dir,int gwi){
	if(dir==1){
		if(gwi==n){
			ans=nowatk;
			return;
		}
		if(p[gwi+1].x-nowsite<=r-ti){
			if(nowatk>=p[gwi+1].a){
				dfs(nowatk+p[gwi+1].a,p[gwi+1].x,ti+p[gwi+1].x-nowsite,1,gwi+1);
			}
			else{
				dfs(nowatk,p[gwi+1].x,ti+p[gwi+1].x-nowsite,-1,gwi+1);
			}
		}
		else{
			ans=nowatk;
			return;
		}
	}
	if(dir==-1){
		if(gwi==1){
			ans=nowatk;
			return;
		}
		if(nowsite-p[gwi-1].x<=r-ti){
			if(nowatk>=p[gwi-1].a){
				dfs(nowatk+p[gwi-1].a,p[gwi-1].x,ti+nowsite-p[gwi-1].x,-1,gwi-1);
			}
			else{
				dfs(nowatk,p[gwi-1].x,ti+nowsite-p[gwi+1].x,1,gwi-1);
			}
		}
		else{
			ans=nowatk;
			return;
		}
	}
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>p[i].a;
		for(int i=1;i<=n;i++) cin>>p[i].x;
		for(int qq=1;qq<=q;qq++){
			cin>>atk>>site>>r;//攻击力，坐标，时长 
			int tmpp=fzb(site);
			if(site>p[tmpp].x){
			//	cout<<"no "<<tmpp<<endl;
				cout<<atk<<" ";
				continue;
			}
			if(p[tmpp].x-site<=r){
				if(atk>=p[tmpp].a){
					dfs(atk+p[tmpp].a,p[tmpp].x,p[tmpp].x-site,1,tmpp);
				}
				else{
					dfs(atk,p[tmpp].x,p[tmpp].x-site,-1,tmpp);
				}
			}
			else{
				ans=atk;
			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}

