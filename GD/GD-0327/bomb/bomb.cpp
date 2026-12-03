#include<bits/stdc++.h>
using namespace std;
int ccc,t,n,q,a[200005],b[200005],e[200005],u,v,w,r,g,h;
vector<int> c[200005];
bool d[200005];
void ee(){
	bool f=1;
	for(int i=1;i<=n;i++){
		if(!d[i]){
			f=0;
			int cc=0,c1=0,c2=0;
			for(int j=0;j<c[i].size();j++){
				if(d[c[i][j]]==0){
					cc++;
				}else{
					if(e[c[i][j]]>c1){
						c1=e[c[i][j]];
						c2=c1;
					}else if(e[c[i][j]]>c2){
						c2=e[c[i][j]];
					}
				}
			}
			if(cc<=1){
				d[i]=1;
				e[i]=min(a[i]+c1+c2,b[i]);
				ee();
				d[i]=0;
			}
		}
	}
	if(f){
		for(int i=1;i<=n;i++){
			g=max(g,e[i]);
		}
	}
}
void dd(int x,int y,int z){
	if(y==0&&z==0){
		g=0;
		ee();
		h=min(h,g);
	}
	if(y<w){
		for(int i=0;i<c[x].size();i++){
			if(d[c[x][i]]==0){
				d[c[x][i]]=1;
				dd(c[x][i],y+1,z);
				d[c[x][i]]=0;
			}
		}
	}
	if(z<r){
		for(int i=1;i<=n;i++){
			if(d[i]){
				dd(i,y,z+1);
			}
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>ccc>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;i++){
			cin>>u>>v;
			c[u].push_back(v);
			c[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			h=2147483647;
			memset(d,0,sizeof(d));
			for(int j=1;j<=n;j++){
				d[j]=1;
				dd(j,0,0);
			}
			cout<<h<<" ";
		}
		cout<<endl;
	}
	return 0;
}
