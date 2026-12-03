#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+10,MOD=1e9+7;
int c,t;
int n,p,y[N];
int a[N],b[N];
queue<int>q;
int d[N],e[N];
int ksm(int x,int y){
	if(y==0)return 1;
	if(y==1)return x;
	if(y&1){
		int w=ksm(x,y/2);
		return w*w%MOD*x%MOD;
	}
	else{
		int w=ksm(x,y/2);
		return w*w%MOD;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("bird3.in","r",stdin);
//	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c<=2){
			cin>>n>>p;
			for(int i=0;i<=ksm(n+1,n);i++){
				d[i]=-1;
			}
			int www=0;
			y[0]=1;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				y[i]=y[i-1]*p%MOD;
				www=www*(n+1)+a[i];
			}
			d[www]=1;
//			cout<<www<<" ";
			q.push(www);
			while(!q.empty()){
				int x=q.front(),xxx=q.front();
				q.pop();
				for(int i=n;i>=1;i--){
					b[i]=xxx%(n+1);
					xxx/=(n+1);
				}
				for(int i=1;i<=n;i++){
					for(int j=i;j<=n;j++){
						for(int k=i;k<=j;k++){
							for(int l=1;l<=n;l++){
								e[l]=b[l];
							}
							for(int l=i;l<=j;l++){
								e[l]=k;
							}
//							cout<<"\n";
							int w=0;
							for(int l=1;l<=n;l++){
								w=w*(n+1)+e[l];
							}
							if(d[w]!=-1)continue;
							for(int l=1;l<=n;l++){
//								cout<<b[l]<<" ";
							}
							d[w]=d[x]+1;
//							cout<<w<<"->"<<x<<"\n";
							q.push(w);
						}
					}
				}
			}
			int cnt=0;
			map<int,int>ma;
			for(int i=0;i<=ksm(n+1,n);i++){
				if(d[i]==-1)continue;
				int w=i,k=0;
				for(int j=n;j>=1;j--){
					b[j]=w%(n+1);
					k+=w%(n+1);
					w/=(n+1);
				}
				ma[k]++;
//				for(int j=1;j<=n;j++){
//					cout<<b[j]<<" ";
//				}
//				cout<<"\n";
				cnt+=ksm(p,k);
				cnt%=MOD;
			}
			for(pair<int,int>p:ma){
				cout<<p.first<<" "<<p.second<<"\n";
			}
			cout<<cnt<<"\n";
		}
	}
}
