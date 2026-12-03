#include <bits/stdc++.h>
using namespace std ;
const long long  N =5e5+10;
long long  n ,q,t,c,r,y,ans;
long long  a[N],at[N]; // 魔物坐标 

int  main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long  i =1;i<=n;i++)cin>>at[i];
		
		for(long long  i =1 ;i<=n;i++)cin>>a[i];
		while(q--){
			cin>>ans>>y>>r;
			long long  s = lower_bound(a+1, a+1+n, y) -a;
			//cout<<a[st]<<'\n';
			stack<long long > st;
			queue<long long > q;
			//存的都是魔物的下标
			for(long long  i =1;i<s;i++){
				st.push(i);
				
			} 
			for(long long  i=s;i<=n;i++){
				q.push(i);
				
			}
			long long  f = 1; // 1往右 0往左 
			
			while(r){
			//	cout<<r<<'\n';
				
				if(f){ //打右边（q） 
					if(q.empty()){
						break;
						
					}
					long long  cur = q.front();
					
					if(a[cur]-y>r){ //走不到 
						break;
					}
					else {
						r-=a[cur]-y;
						y = a[cur];
						if(ans>=at[cur]){
							ans+=at[cur];
							q.pop();
						}	
						else {
							f=0;
						}
										
					}
				}
				else { //打左边（st） 
					
					if(st.empty()){
						break;
					}
					long long  cur = st.top();
					if(y-a[cur]>r){ //走不到 
						break;
					}
					else {
						r-=y-a[cur];
						y = a[cur];
						if(ans>=at[cur]){
							ans+=at[cur];
							st.pop();
						}	
						else {
							f=1;
						}				
					}
				}
			}
			cout<<ans<<' ';
			
		}
		cout<<'\n';
		
	}
	return 0;
	
}
