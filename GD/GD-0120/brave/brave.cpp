#include<bits/stdc++.h>
#define int long long
using namespace std;

const int maxn=6e5+5;

int n,q,a[maxn];//attack

int x[maxn];//pos

struct Node{
	int l,r,att,tim,d,lst;
	//1 left
	//2 right
};

int ma[maxn];

int bfs(int pos,int att,int tim){
	int st=lower_bound(x+1,x+1+n,pos)-x;
	if(st==n+1) return att;
//	queue<Node> q;
	
	
	for(int i=1;i<=n;i++) ma[i]=0;
	
	Node t;
	
	if(abs(x[st]-pos)<=tim){
		tim-=abs(x[st]-pos);
		if(a[st]<=att){
			att+=a[st];
//			q.push((Node){st,st,att,tim,2,st});
			t=(Node){st,st,att,tim,2,st};
		}else{
			
			
			ma[st]=1;
			
			
			if(abs(x[st]-x[st-1])<=tim){
				tim-=abs(x[st]-x[st-1]);
				if(a[st-1]<=att){
					att+=a[st-1];
					if(st-1==0) return att;
//					q.push((Node){st-1,st-1,att,tim,1,st-1});
					t=(Node){st-1,st-1,att,tim,1,st-1};
				}else return att;
			}else return att;
		}
	}else return att;
	
//	Node lst=t;
	
//	cout<<"&&&&&&&&&&&&  "<<t.l<<" "<<t.r<<' '<<t.att<<' '<<t.tim<<' '<<t.d<<" "<<t.lst<<'\n';
	
	while(true){
//		if(lst.l==t.l)
		if(t.d==1){
			int now=t.l-1;
//			cout<<"@@@@@@@@@@@@@@@@  "<<now<<'\n';
			if(now<0) exit(0);
			if(!now) return t.att;
			if(abs(x[t.lst]-x[now])<=t.tim){
				t.tim-=abs(x[t.lst]-x[now]);
				if(a[now]<=t.att){
					t.att+=a[now];
//					q.push({now,t.r,t.att,t.tim,1,now});
					
					t={now,t.r,t.att,t.tim,1,now};
					
				}else{
//					q.push({t.l,t.r,t.att,t.tim,2,now});
					
					t={t.l,t.r,t.att,t.tim,2,now};
					
//					cout<<"--------------\n";
//					cout<<"$$$ "<<now<<'\n';
//					cout<<"--------------\n";
//					cout<<"##  "<<ma[now]<<'\n';
					ma[now]++;
					if(ma[now]==2) return t.att;



				}
			}else return t.att;
		}else{
			int now=t.r+1;
			if(now>n) return t.att;
			if(abs(x[t.lst]-x[now])<=t.tim){
				t.tim-=abs(x[t.lst]-x[now]);
				if(a[now]<=t.att){
					t.att+=a[now];
//					q.push({t.l,now,t.att,t.tim,2,now});
					
					t={t.l,now,t.att,t.tim,2,now};
				}else{
//					q.push({t.l,t.r,t.att,t.tim,1,now});
					
					t={t.l,t.r,t.att,t.tim,1,now};
					
					ma[now]++;
					if(ma[now]==2) return t.att;
					
					
					
				}
			}else return t.att;
		}
	}
	
	return -1;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<bfs(y,b,r)<<' ';
	}
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 
