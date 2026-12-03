#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long zl[N],dz[N];
int br,t;
bool dis[N],over;
int l,r,nd;
long long nz,cnt,tim;
int find(int x,int n){
	for(int i=1;i<=n;i++){
		if(dz[i]>x)
			return i;
	}
		
		return -1;
}
void init(int n){
	for(int i=1;i<=n;i++)
		dis[i]=0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>br>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>zl[i];
		for(int i=1;i<=n;i++)
			cin>>dz[i];
		while(m--){
			init(n);
			cnt=0;
			cin>>nz>>nd>>tim;
			int dw=find(nd,n);
			if(dw==-1){
				cout<<nz<<' ';
				continue;
			}
			else{
				l=dw-1;
				r=dw;
			}
			over=true;
			for(int i=r;i<=n;i++){
				if(over==true){//r-->
					cnt+=dz[i]-nd;//move
					nd=dz[i];
					if(dis[i]==0){
						if(nz>=zl[i]&&cnt<=tim){
							nz+=zl[i];
							dis[i]=1;
						}	
						else{
							i--;
							over=false;
						}	
					}	
				}
				for(int j=l;j>=1;j--){
					if(zl[i+1]>nz&&zl[j]>nz){
						break;
					}	
					if(over==true)
						break;
					cnt+=nd-dz[j];//move
					nd=dz[j];
					if(dis[j]==0){
						if(nz>=zl[j]&&cnt<=tim){
							nz+=zl[j];
							dis[j]=1;
						}
						else{
							j++;
							over=true;
						}
					}
				}
				if(cnt>=tim)
					break;
			}
			cout<<nz<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
