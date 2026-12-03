#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
int c,T;
ll n,p,a[25],b[25],ans,tag[25][25],book[25][25][25],ct[25][25],bj[25];
void dfs(int u,int li){
	if(u==li+1){
		if(book[b[1]][b[2]][b[3]]) return ;
		book[b[1]][b[2]][b[3]]=1;
		ll zs=0,sum=1;
		for(int i=1;i<=n;i++){
			zs+=b[i];
		}
		for(int i=1;i<=zs;i++) sum*=p,sum%=mod;
		ans+=sum;
		ans%=mod;
		return ;
	}
	for(int i=1;i<=u;i++){
		for(int j=max(u,i);j<=n;j++){
			if(!tag[i][j]){
				tag[i][j]=1;
				for(int k=i;k<=j;k++) ct[u][k]=b[k],b[k]=u;
				int bjt=0;
				for(int k=1;k<=li;k++){
					if(!bj[k]){
						bj[k]=1;
						bjt=1;
						dfs(k,li);
						bj[k]=0;
					}
				}
				if(!bjt) dfs(li+1,li);
				for(int k=i;k<=j;k++) b[k]=ct[u][k];
				tag[i][j]=0;
			}
		}
	}
	return ;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		memset(book,0,sizeof(book));
		memset(tag,0,sizeof(tag));
		for(int i=0;i<=n;i++){//枚举唱歌次数
			for(int j=1;j<=n;j++) b[j]=a[j];
			for(int j=1;j<=n;j++){
				bj[j]=1;
				dfs(j,i);
				bj[j]=0;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}