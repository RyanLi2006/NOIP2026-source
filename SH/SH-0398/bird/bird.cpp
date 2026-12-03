#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10,Mod=1e9+7;
int c,t,n,p,a[N],qp[N],b[N],ok,ans=0,s=0,qqp[N],yes;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;qp[0]=1;qqp[0]=1;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i]; 
		for(int i=1;i<=n;i++)qp[i]=qp[i-1]*(n+1);
		for(int i=1;i<=n*n;i++)qqp[i]=qqp[i-1]*p%Mod;
		for(int i=0;i<qp[n];i++){yes=0;
			for(int j=0;j<(1<<n);j++){
				//(i/qp[x])%(n+1),j>>x
				ok=1;
				for(int x=0;x<n;x++){
					if((j>>x)==1&&(i/qp[x])%(n+1)!=a[x+1]){
						ok=0;break;
					}
					if((j>>x)==0&&(i/qp[x])%(n+1)==0){
						ok=0;break;
					}
				}
				for(int x=0;x<n;x++){
					for(int y=x+1;y<n;y++){
						if(((j>>x)==0||(j>>y)==0)&&(i/qp[x])%(n+1)>=y&&(i/qp[y])%(n+1)<=x){
							ok=0;break;
						}
					}
					if(ok==0)break;
				}
				if(ok==0)continue;
				if(ok==1){yes=1;break;}
			}
			if(yes==1){
				s=0;
				for(int x=0;x<n;x++){
					s+=(i/qp[x])%(n+1);
				}
				ans+=qqp[s];
			}
		}
		cout<<ans%Mod<<"\n";
	}
	return 0;
} 
