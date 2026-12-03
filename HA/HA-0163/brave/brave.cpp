#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll n,q,a[100001],b,R,y;
struct node{
	ll at,x;
}mon[500005];
ll l,r;
ll ans;
void dfs(int one,ll loc,ll time,ll sword,int face){
	if(time<=0||(loc-mon[one-1].x>time&&mon[one+1].x-loc>time)){
		ans=max(sword,ans);
		return;
	}
	if(sword<mon[one-1].x&&sword<mon[one+1].x){
		ans=max(sword,ans);
		return;
	}
	if(face==1&&mon[one+1].x-loc<=time&&mon[one+1].at>sword&&one+1<=n)
		
		dfs(one+1,mon[one+1].x,time-(mon[one+1].x-loc),sword,-1);
		
	
	if(face==-1&&loc-mon[one-1].x<=time&&mon[one-1].at<=sword&&one-1>=1){
		
		dfs(one-1,mon[one-1].x,time-(loc-mon[one-1].x),sword+mon[one-1].at,-1);
		
	}
	if(face==1&&mon[one+1].x-loc<=time&&mon[one+1].at<=sword&&one+1<=n){
		
		dfs(one+1,mon[one+1].x,time-(mon[one+1].x-loc),sword+mon[one+1].at,1);
	
	}
	if(face==-1&&loc-mon[one-1].x<=time&&mon[one-1].at>sword&&one-1>=1){
		
		dfs(one-1,mon[one-1].x,time-(loc-mon[one-1].x),sword,1);
		
	}
	ans=max(ans,sword);
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	
	
	cin>>c>>t;
	while(t--){
		
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>mon[i].at;
		for(int i=1;i<=n;i++){
			cin>>mon[i].x;
		}
		for(int i=1;i<=q;i++){
			ans=0;
		
			cin>>b>>y>>R;
			if(y<mon[1].x){
				int now=y;
				for(int i=1;i<=n;i++){
					
					if(b>=mon[i].at&&R>=(mon[i].x-now)){
						//ans++;
						R-=(mon[i].x-now);
						b+=mon[i].at;
						now=mon[i].x;
					}
					else
						break;
				}
				cout<<b<<" ";
				
			}
			else if(y>mon[n].x){
			
				cout<<b<<" ";
			}
			else{
				
				for(int i=1;i<=n;i++)
					if(mon[i].x<y&&mon[i+1].x>y){
				
						l=i,r=i+1;
						break;
					}
				//cout<<"l:"<<l<<" "<<"r:"<<r<<endl;
				ans=b;
				if(mon[r].x-y<=R&&mon[r].at<=b)
					dfs(r,mon[r].x,R-(mon[r].x),b+mon[r].at,1);
				else if(y-mon[r].x<=R&&mon[r].at>b)
					dfs(r,mon[r].x,R-(mon[r].x),b,-1);
				
				cout<<ans<<" ";
			}
			
		}
		cout<<endl;
		
	}
	return 0;
}
//或许是不知梦的缘故
//流离之人追逐幻影
//凡王之血，必以剑终 
