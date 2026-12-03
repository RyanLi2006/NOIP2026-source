#include<bits/stdc++.h>
using namespace std;
#define int long long int
#define CLOSE ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define pb push_back
#define endl '\n'
#define bj first
#define yj second.first
#define rj second.second
void Case1();
void ipt();

const int N=1106*1106;

int c,t,n,q;
int a[N],x[N];
pair<int,pair<int,int> > b[N];
map<int,int> mst;
map<int,bool> vis;

signed main(){
	CLOSE
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	
	Case1();
	
	return 0;
}

void Case1(){
	
	int nxt,X,Y;
	
	for(int T=1;T<=t;T++){
		ipt();
		for(int i=1;i<=n;i++){
			mst[x[i]]=a[i];
		}
//		for(int i=1;i<=10;i++) cout<<mst[i]<<' ';
//		cout<<endl;
		for(int Q=1;Q<=q;Q++){
			for(int i=1;i<=n;i++) vis[x[i]]=false;
			nxt=1,X=b[Q].yj,Y=b[Q].bj;
			for(int stp=1;stp<=b[Q].rj;stp++){
				X+=nxt;
				if(vis[X]==false){
					if(mst[X]>Y){
						nxt*=-1;
					}else{
						vis[X]=true;
						Y+=mst[X];
					}
				}
//				cout<<"-----\n"<<X<<Y<<nxt<<"-----\n";
			}
			
			cout<<Y;
			if(Q!=q) cout<<' ';
		}
		cout<<endl;
	}
		
	return;
}

void ipt(){
	
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		cin>>b[i].bj>>b[i].yj>>b[i].rj;
	}
	
	return;
}
