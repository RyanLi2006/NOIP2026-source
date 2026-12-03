#include<bits/stdc++.h>
using namespace std;
int mod=1e9+7;
int a[5005];
int vis[5005][5005];
int visi=0;
int n,p;
int aa[5005];
int aaa[5005];
void dfs(int aa[],int poss){
	for(int pos=1;pos<=n;pos++){
		if(pos==poss){
			continue;
		}
		for(int i=1;i<=pos;i++){
			for(int j=pos;j<=n;j++){
				for(int h=1;h<=n;h++){
					aaa[h]=aa[h];
				}
				for(int k=i;k<=j;k++){
					aaa[k]=pos;
				}
				int f=0;
				for(int kk=1;kk<=visi;kk++){
					int fl=0;
					for(int gg=1;gg<=n;gg++){
						if(aaa[gg]!=vis[kk][gg]){
							fl=1;
							break;
						}
					}
					if(fl==0){
						f=1;
						break;
					}
				}
				if(f==1){
					continue;
				}
				else{
					visi++;
					for(int gg=1;gg<=n;gg++){
						vis[visi][gg]=aaa[gg];
					}
					dfs(aaa,pos);
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(aaa,0,sizeof(aaa));
		memset(vis,0,sizeof(vis));
		visi=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i]=a[i];
		}
		if(n==1){
			int res=1;
			for(int i=1;i<=a[1];i++){
				res*=p;
				res=res%mod;
			}
			cout<<res+p%mod<<endl;
			continue;
		}
		dfs(aa,0);
		int f=0;
		for(int kk=1;kk<=visi;kk++){
			int fl=0;
			for(int gg=1;gg<=n;gg++){
				if(a[gg]!=vis[kk][gg]){
					fl=1;
					break;
				}
			}
			if(fl==0){
				f=1;
				break;
			}
		}
		if(f!=1){
			visi++;
			for(int gg=1;gg<=n;gg++){
				vis[visi][gg]=a[gg];
			}
		}
		int ans=0;
		for(int i=1;i<=visi;i++){
			int rf=0; 
			for(int j=1;j<=n;j++){
				rf+=vis[i][j];
//				cout<<vis[i][j]<<" ";
			}
//			cout<<endl;
//			cout<<rf<<endl;
			int res=1;
			for(int j=1;j<=rf;j++){
				res*=p;
				res=res%mod;
			}
			ans+=res;
			ans=ans%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
