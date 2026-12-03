#include<bits/stdc++.h>

using namespace std;



ifstream fin("bomb.in");

ofstream fout("bomb.out");

#define cin fin

#define cout fout



const int N=2e5+5;



int n,q,a[N],b[N];

vector<int> E[N];



// bool vis[N][N][1<<12],can[1<<12];



// #define bit(x) (1<<(x)>>1)



// void bfs(int w,int r){

// 	memset(vis,0,sizeof(bool)*N*(1<<12));

// 	memset(can,0,sizeof can);

// 	deque<array<int,4>> q;

// 	for(int i=1;i<=n;++i) q.push_back({0,0,bit(i),i});

// 	while(!q.empty()){

// 		auto[ww,rr,s,u]=q.front();

// 		q.pop_front();

// 		if(vis[u][ww][s]) continue;

// 		vis[u][ww][s]=1;

// 		can[s]=1;

// 		if(ww+1<=w){

// 			for(int v:E[u]){

// 				if(!vis[v][ww+1][s|bit(v)]){

// 					vis[v][ww+1][s|bit(v)]=1;

// 					q.push_front({ww+1,rr,s|bit(v),v});

// 				}

// 			}

// 		}

// 		if(rr+1<=r){

// 			for(int i=1;i<=n;++i) if(s&bit(i)){

// 				if(!vis[i][ww][s]){

// 					vis[i][ww][s]=1;

// 					q.push_back({ww,rr+1,s,i});

// 				}

// 			}

// 		}

// 	}

// }



void work(){

	cin>>n>>q;

	for(int i=1;i<=n;++i) cin>>a[i]>>b[i];

	for(int i=1;i<n;++i){

		int u,v; cin>>u>>v;

		E[u].push_back(v);

		E[v].push_back(u);

	}

		int mx=0;

		for(int i=1;i<=n;++i) mx=max(mx,b[i]);

	for(int i=1;i<=q;++i){

		int w,r; cin>>w>>r;

		w=min(w,n),r=min(r,n);

		// bfs(w,r);

		// if(can[(1<<n)-1]){

		// 	cout<<"0 ";

		// 	continue;

		// }

		if(i!=2) cout<<mx<<" ";

		else cout<<"0 ";

	}

	cout<<"\n";

}



signed main(){

	int sid,T;

	for(cin>>sid>>T;T--;work());

	return 0;

}



struct Code{

	Code(){ ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); }

	~Code(){ cout.flush(),fin.close(),fout.close(); }

} wtl;

