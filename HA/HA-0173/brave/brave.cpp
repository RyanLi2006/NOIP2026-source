#include <iostream>
#define mian main
/*>-<*/
#define maxn 2000006
#include <map>
#define lc (now*2)
#define rc (now*2+1)
#define mid ((l+r)/2) 

using namespace std;
typedef long long ll;

ll c,t,n,q,a[maxn],x[maxn],b,y,r,timer,defeated[maxn],dist;
map<int,int> dg;
bool direc;

int mian(){
	cin.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	//看我超级暴力!!!!
	//巧克力好吃 
	for(int o=0;o<t;o++){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		for(int i=0;i<q;i++){
			dg.clear();
			direc=0;
			for(int i=0;i<n;i++) dg[x[i]]=a[i];
			cin>>b>>y>>r;
			timer=r;
			auto nxt=dg.lower_bound(y);
			dist=abs((nxt->first)-y);
			while(!dg.empty() && timer-dist>=0){
				if(nxt==dg.end() || nxt==--dg.begin()) break;
//				if(o==99989) cout<<timer<<"<-timer! "<<dist<<"<-dist! "<<nxt->first<<' '<<nxt->second<<' '<<b<<' '<<y<<'\n';
				timer-=dist;
				if(b>=nxt->second){
					b+=nxt->second;
					y=nxt->first;
					dg.erase(nxt);
					nxt=dg.lower_bound(y);
					if(direc) nxt--;
				}
				else{
					if(direc) y=nxt->first+1;
					else y=nxt->first-1;
					direc=!direc;
					nxt=dg.lower_bound(y);
					if(direc) nxt--;
				}
				dist=abs(nxt->first-y);
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
