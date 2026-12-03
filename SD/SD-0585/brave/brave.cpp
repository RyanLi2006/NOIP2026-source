#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
struct abab{
	int a,x;
}e[N];
int b,y,r,cnt=0,n,q,zuo,you;
bool vis[N];
bool cmp(abab s,abab d){
	return s.x<d.x;
}
void battle(int st,int pos,int whe){
	if(whe==1){
		//正方向
		for(int i=pos;i<=n;i++){
			cnt+=(e[i].x-st);
			r-=(e[i].x-st);
			if(r<0){
				cout<<b<<" "; 
				return ;
			}
			st=e[i].x;
			
			if(b>=e[i].a){
				if(!vis[i]){
					b+=e[i].a;
					vis[i]=true;
					you=i+1;
				}
			}else{
				battle(st,zuo,0);
				return ;
			}
			
		} 
		cout<<b<<" "; 
		return ;
	}else{
		for(int i=pos;i>=1;i--){
			cnt+=(st-e[i].x);
			r-=(st-e[i].x);
			if(r<0){
				cout<<b<<" ";
				return ;
			}
			st=e[i].x;
			//cout<<b<<"\n";
			
			if(b>=e[i].a){
				if(!vis[i]){
					
					b+=e[i].a;
					//cout<<b<<"\n";
					vis[i]=true;
					zuo=i-1;
				}
			}else{
				battle(st,you,1);
				return ;
			}
			
		}
		cout<<b<<" "; 
		return ;
	}
	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//前缀和？ 
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		int mn=1e18;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>e[i].a;
			mn=min(mn,e[i].a);
		}
		for(int i=1;i<=n;i++){
			cin>>e[i].x;
		}
		sort(e+1,e+n+1,cmp);
		bool fl=false;
		while(q--){
			for(int i=1;i<=n;i++){
				vis[i]=false;
			}
			if(!fl){
				fl=true;
			}
			cin>>b>>y>>r;
			int L=1,R=n;
			int pos=-1,ans=0;
			if(e[n].x<y){
				cout<<b<<" "; 
				continue;
			}
			while(L<=R){
				int mid=(L+R)/2;
				if(e[mid].x>y){
					R=mid-1;
					ans=mid;
				}else if(e[mid].x<y){
					L=mid+1;
				}else{
					pos=mid;
					break;
				}
			}
			if(pos==-1){
				pos=ans;
			}
			zuo=pos-1,you=pos;
			if(b<e[pos].a&&b<e[pos-1].a){
				cout<<b<<" "; 
				continue;
			}
			battle(y,pos,1);
		}
		cout<<"\n";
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
