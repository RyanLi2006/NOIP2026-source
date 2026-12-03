#include <bits/stdc++.h>
using namespace std;
#define fastio ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);

typedef long long ll;
const int MAXN=5e5+5;
int c,t;
vector<bool> vis(false,MAXN);

struct mowu{
	int a;
	int x;
}mo[MAXN];

bool cmp(const mowu &m,const mowu &n){
	if(m.x!=n.x)return m.x<n.x;
	else return false;
}

int find_l(int y,int l,int r){
	if(y<mo[l].x)return -1;
	if(y>mo[r].x)return r;
	if(r-l==1)return l;
	int mid=(l+r)/2;
	if(y<mo[mid].x) {
		find_l(y,l,mid);
	}else {
		find_l(y,mid,r);
	}
	return l;
}

int main(){
	fastio
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int ii=1;ii<=t;ii++){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mo[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mo[i].x;
		}
		sort(mo+1,mo+n+1,cmp);
		for(int i=1;i<=q;i++){
			int y;			
			ll b,te;
			cin>>b>>y>>te;
			int l;
			l=find_l(y,1,n);
			int r;
			if(l==-1){
				r=1;
			}else if(l==n){
				r=-1;
			}	
			else{
				r=l+1;
			}
			int to=1;
			while(te>0){
				if(vis[r]){
					r++;
					if(r>n)r=-1;
				}
				if(vis[l]){
					l++;
					if(l<1)l=-1;
				}
				if((r==-1&&to==1) || (l==-1&&to==0)){
					break;
				}
				if(l!=-1&&r!=-1){
					if(mo[l].a>b&&mo[r].a>b){
						break;
					}
				}
				if(mo[r].x-y>te&&to==1){
					break;
				}
				if(y-mo[l].x>te&&to==0){
					break;
				}	
				if(te-(mo[r].x-y)>=0 && !vis[r] && to==1&& r!=-1){
					if(b>=mo[r].a){
						b+=mo[r].a;
						vis[r]=true;
						r++;
						if(r>n)r=-1;
					}else if(b<mo[r].a){
						to=0;
					}else continue;
					te-=mo[r].x-y;
					y=mo[r].x;
				}
				if(te-(y-mo[l].x)>=0 && !vis[l] && to==0&& l!=-1){
					if(b>=mo[l].a){
						b+=mo[l].a;
						vis[l]=true;
						l--;
						if(l<1)l=-1;	
					}else if(b<mo[l].a){
						to=1;
					}else continue;
					te-=y-mo[l].x;
					y=mo[l].x;
				}
			}
			cout<<b<<' ';
		}
		vis.erase(vis.begin(),vis.end());
		fill(vis.begin(),vis.end(),false);
		cout<<'\n';
	}
	return 0;
}

