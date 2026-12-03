#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int a[N],x[N];
int pre[N],nxt[N];
void del(int x){
	nxt[pre[x]]=nxt[x];
	pre[nxt[x]]=pre[x];
}
signed main(){
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}while(q--){
			int lg,d,tim,st=-1,f=1;
			cin>>lg>>d>>tim;
			for(int i=1;i<=n;i++){
				pre[i]=i-1;
				nxt[i]=i+1;
				if(st==-1 && x[i]>=d){
					st=i;
				}
			}
			tim-=(x[st]-d);
			while(tim>=0 && st>0 && st<=n){
				if(lg>=a[st]){
					lg+=a[st];
					del(st);
				}else{
					f=1-f;
				}
				if(f==1){
					tim-=(x[nxt[st]]-x[st]);
					st=nxt[st];
				}else{
					tim-=(x[st]-x[pre[st]]);
					st=pre[st];
				}
			}
			cout<<lg<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
