#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,delta=1e5;
int n,q;
int a[N],x[N],b[N],r[N],y[N],mon[N];
inline void init(){
	for(int i=1;i<=n;i++) a[i]=x[i]=0;
	for(int i=1;i<=q;i++) b[i]=y[i]=r[i];
	memset(mon,0,sizeof mon);
}
bool vis[N];
inline void initt(){
	memset(vis,0,sizeof vis);
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		init(); 
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],x[i]+=delta,mon[x[i]]=a[i];
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i],y[i]+=delta;
		
		for(int i=1;i<=q;i++){
			int pos=y[i],nowf=b[i];
			bool right=1;
			initt();
			for(int time=1;time<=r[i];time++){
				if(right) pos++;
				else if(!right) pos--;
				
				if(mon[pos]){
					if(nowf>=mon[pos]) vis[pos]=1,nowf+=mon[pos];
					else if (nowf<mon[pos]){
						if(right) right=0;
						else right=1;
					}
				}
			}
			cout<<nowf<<" ";
		}
		
		cout<<'\n';
	}
	return 0;
}