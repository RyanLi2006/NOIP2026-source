#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int taskid,_;
int n,q;
int arr[N],x[N],a[N];
int nxt[N][2];
int dir[2]={-1,1};
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>taskid>>_;
	if(taskid>=10&&taskid<=12){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>arr[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int v,pos,id,t;
			cin>>v>>pos>>t;
			if(x[1]-pos>t){
				cout<<v<<'\n';
				break;
			}
			id=1;
			t-=(x[1]-pos);
			for(int i=1;i<=n;i++){
				
			}
		}
	}
	while(_--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>arr[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++) a[i]=arr[i];
			for(int i=1;i<=n;i++){
				nxt[i][0]=i-1;
				nxt[i][1]=i+1;
			}
			nxt[n+1][1]=n+2;
			nxt[0][0]=-1;
			int v,pos,id,t;
			cin>>v>>pos>>t;
			id=lower_bound(x+1,x+1+n,pos)-x;
			t-=x[id]-pos;
			pos=x[id];
			int f=1;
			bool change=0;
			while(1){
//				cout<<v<<" "<<pos<<" "<<t<<'\n';
				if(nxt[id][f]>n+1||nxt[id][f]<0){
					cout<<v<<' ';
					break;
				}
				if(t<0){
					cout<<v<<' ';
					break;
				}
				if(a[id]<=v){
					if(f==0) change=1;
					v+=a[id];
					a[id]=0;
					nxt[nxt[id][0]][1]=nxt[id][1];
					nxt[nxt[id][1]][0]=nxt[id][0];
					t-=abs(x[nxt[id][f]]-pos);
					id=nxt[id][f];
					pos=x[id];
				}else{
					f^=1;
					t-=abs(x[nxt[id][f]]-pos);
					id=nxt[id][f];
					pos=x[id];
					if(f==0) change=0;
					if(f==1){
						if(change==0){
							cout<<v<<' ';
							break;
						}
					}
				}
				
			}
		}
		cout<<'\n';
		for(int i=1;i<=n;i++) arr[i]=x[i]=0;
	}
	return 0;
}
