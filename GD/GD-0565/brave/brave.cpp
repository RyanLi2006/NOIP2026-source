#include<bits/stdc++.h>

using namespace std;

const int N=5e5+1;
int c,T;
int n,q;
int sum,st,l;
bool b[N],vis[N];
struct Monster{
	long long w,x;
}a[N];
vector<long long>g;

bool cmp(Monster u,Monster v){return u.x<v.x;}
void dfs(long long pos,int d,long long t,long long tot){
	//打怪 
	if(a[pos].w<=tot){
		tot+=a[pos].w;
		b[pos]=vis[pos]=1;
	} 
	else {
		d*=-1;
		vis[pos]=1;
		//脱离卡死 
		bool Endless=0;
		if(d==1){
			for(int i=pos+1;i<=n;i++){
				if(!b[i] && vis[i] && a[i].w<tot){
					Endless=1;
					break;
				}
			}
		}
		else {
			for(int i=pos-1;i>=1;i--){
				if(!b[i] && vis[i] && a[i].w<tot){
					Endless=1;
					break;
				}
			}
		}
		if(Endless){
			//cout<<"Endless";
			cout<<tot<<' ';
			return;
		}
	}
	//走到头了？
	if((pos==n && d==1) || (pos==1 && d==-1)){
		//cout<<"Ending";
		cout<<tot<<' ';
		return;
	} 
	bool Ending=1;
	if(d==1){
		for(int i=pos+1;i<=n;i++){
			if(!vis[i]){
				Ending=0;
				break;
			}
		}
	}
	else {
		for(int i=pos-1;i>=1;i--){
			if(!vis[i]){
				Ending=0;
				break;
			}
		}
	}
	if(Ending){
		//cout<<"Ending";
		cout<<tot<<' ';
		return;
	}
	//考虑下一步 （时间终了否？） 
	bool Over=0;
	if(d==1){
		Over=1;
		for(int i=pos+1;i<=n;i++){
			if(!vis[i] || (!b[i] && vis[i])){
				if(a[i].x-a[pos].x>t){
					//cout<<"Timeout";
					cout<<tot<<' ';
					return;
				}
				dfs(i,d,t-(a[i].x-a[pos].x),tot);
				//cout<<"Upper";
				break;
			}
		}
	}
	else if(!Over){
		for(int i=pos-1;i>=1;i--){
			if(!vis[i] || (!b[i] && vis[i])){
				if(a[pos].x-a[i].x>t){
					//cout<<"Timeout";
					cout<<tot<<' ';
					return;
				}
				dfs(i,d,t+(a[i].x-a[pos].x),tot);
				//cout<<"Lower";
				break;
			}
		}
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) b[i]=vis[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i].w;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		sort(a+1,a+n+1,cmp);
		while(q--){
			cin>>sum>>st>>l;
			if(st>a[n].x){
				cout<<sum<<' ';
				continue;
			}
			long long F=st;
			for(int i=1;i<=n;i++){
				if(a[i].x>F){
					F=i;
					break;
				}
			}
			if(a[F].x-st>l){
				cout<<sum<<' ';
				continue;
			}
			dfs(F,1,l-(a[F].x-st),sum);
		}
		cout<<"\n";
	}
	return 0;
}
