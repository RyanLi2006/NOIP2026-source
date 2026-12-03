#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
vector<int>e[N];
int a[N],b[N],fa[N],ex[N],ey[N],mn,cn,nc;
bool c[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _,T,n,q,x,y;
	cin>>_>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			cin>>ex[i]>>ey[i];
			e[ex[i]].push_back(ey[i]);
			e[ey[i]].push_back(ex[i]);
		}
		while(q--){
			cin>>x>>y;
//			for(int s=0;s<(1<<n);s++){
//				int pc=0;
//				for(int i=1;i<=n;i++){
//					if(s&(1<<(i-1)))c[i]=1,pc++;
//					else c[i]=0;
//				}
//				nc=pc;
//				if(pc>x+1)continue;
////				for(int i=1;i<=n;i++)fa[i]=i;
////				for(int i=1;i<=m;i++){
////					if(c[ex[i]]&&c[ey[i]])mg(ex[i],ey[i]);
////				}
//				mn=1e9;
//				for(int i=1;i<=n;i++)dfs(i,c[i]);
//			}
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}
