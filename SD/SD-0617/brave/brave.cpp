#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=500005;
struct Node{
	int a,x;
}c[N];

bool vis[N];
int b,y;
ll r;
int n,q;

bool cmp(const Node&i,const Node &j){return i.x<j.x;}

void solve(){
	memset(vis,false,sizeof(vis));
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>c[i].a;
	for(int i=1;i<=n;i++)cin>>c[i].x;
	sort(c+1,c+1+n,cmp);
	
//	for(int i=1;i<=n;i++) cout<<c[i].x<<" "<<c[i].a<<'\n';
	
	while(q--){	
		cin>>b>>y>>r;
		
		int nxt=1;
		
		if(y>c[n].x){
			cout<<b<<" ";
			continue;
		}//特判1，如果在所有怪物后面，则直接返回初始值 
		
		for(int i=1;i<=n;i++){
			if(c[i].x>y){
				nxt=i;
				break;
			} 
		} //寻找第一个要打怪物的位置 
		
		if(c[nxt].x-y>r){
			cout<<b<<" ";
			continue;
		}//特判2，如果还没走到第一个怪就超时了，直接返回初始值 
		
		bool face=1;
		int flag=0;
		
//		cout<<"q:"<<q<<'\n';
		
		while(r>=0){
			
			if(flag==2) break;
			
			if(nxt<1||nxt>n) break;
			
			while(vis[nxt]) nxt+=(face==1)?1:-1;
			
			r-=abs(c[nxt].x-y);
			y=c[nxt].x;
			
			if(r<0) break;
				
			if(c[nxt].a<=b){
				b+=c[nxt].a;
				flag=0;
			}
			else face=(face==1)?0:1,flag++;
			
			nxt+=(face==1)?1:-1;
				
//			cout<<"ceshi c.a "<<c[nxt].a<<" "; 	
//			cout<<"ceshi r"<<r<<" ";		
//			cout<<"ceshi face"<<face<<" ";	
//			cout<<"ceshi nxt"<<nxt<<" ";
//			cout<<"ceshi b"<<b<<'\n';
				
			}
			
		cout<<b<<" ";
		
	}
	
	cout<<'\n';
	
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
