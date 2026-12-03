#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+8;
struct node{
	int w,op;
	bool operator<(const node &a)const {
		return op<a.op;
	}
};
node a[N];
ll suml[N],sumr[N];
ll zuo[N],you[N];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].w;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].op;
	}
	sort(a+1,a+n+1);
	sumr[0]=0;
	suml[n+1]=0;
	deque<int> q1;
	
	for(int i=n;i>=1;i--){
		bool ok=true;
		while(!q1.empty()){
			int x=q1.front();
			if(a[x].w>a[i].w){
				you[i]=x;
				ok=false;
				break;
			}else{
				q1.pop_front();
				ok=true;
			}	
		}
		q1.push_front(i);
		if(ok)you[i]=n+1;
	}
	q1.clear();
	for(int i=1;i<=n;i++){
		bool ok=true;
		while(!q1.empty()){
			int x=q1.front();
			if(a[x].w>a[i].w){
				zuo[i]=x;
				ok=false;
				break;
			}else{
				q1.pop_front();
				ok=true;
			}
		}
		q1.push_front(i);
		if(ok)zuo[i]=0;
	}
	for(int i=n;i>=0;i--){
		suml[i]=a[i].w+suml[i+1];
	}
	for(int i=1;i<=n+1;i++){
		sumr[i]=a[i].w+sumr[i-1];
	}
	
	while(q--){
		ll b,y,t;
		cin>>b>>y>>t;
		ll l1=y,r1=y,now=0;
		while(true){
			if(now>=t)break;
			ll op1=r1,chu=op1;
			bool ok=false;
			while(true){
				if(op1>=n+1)break;
				
				if(a[you[op1]].w>sumr[you[op1]-1]-sumr[op1]+b){
					if(a[you[op1]].op-op1+now>t){
						ll l2=op1,r2=a[you[op1]].op;
						ok=true;
						while(l2+1<r2){
							ll mid=(r2+l2)/2;
							if(a[mid].op-op1+now>t){
								r2=mid;
							}else{
								l2=mid;
							}
						}
						b+=sumr[l2]-sumr[op1];
						op1=l2;
						now+=op1-r1;
						r1=l2;
						
					}else{
						b+=sumr[you[op1]-1]-sumr[op1];
						op1=you[op1]-1;	
						now+=op1-r1;
						r1=you[op1]-1;
					
					}
					break;
				}else{
					if(a[you[op1]].op-op1+now>t){
						ll l2=op1,r2=a[you[op1]].op;
						ok=true;
						while(l2+1<r2){
							ll mid=(r2+l2)/2;
							if(a[mid].op-op1+now>t){
								r2=mid;
							}else{
								l2=mid;
							}
						}
						b+=sumr[l2]-sumr[op1];
						op1=l2;
						now+=op1-r1;
						r1=l2;
						
						
						break;
					}else{
						b+=sumr[you[op1]]-sumr[op1];
						op1=you[op1];
						now+=op1-r1;
						r1=op1;
						
					}
					
				}	
			}
			
			if(ok)break;
			
			now+=r1-l1;
			if(now>t){
				break;
			}
			op1=l1;
			chu=l1;
			while(true){
				if(op1<=0)break;
				if(a[zuo[op1]].w>suml[zuo[op1]+1]-suml[op1]+b){
					if(op1-a[zuo[op1]].op+now>t){
						ll l2=a[zuo[op1]].op,r2=op1;
						ok=true;
						while(l2+1<r2){
							ll mid=(r2+l2)/2;
							if(op1-a[mid].op+now>t){
								l2=mid;
							}else{
								r2=mid;
							}
						}
						b+=suml[r2]-suml[op1];
						l1=r2;
						now+=r2-op1;
						op1=r2;
					}else{
						b+=suml[zuo[op1]+1]-suml[op1];
						l1=zuo[op1]+1;
						now+=op1-l1;
						op1=l1;
					}
					break;
				}else{
					if(op1-a[zuo[op1]].op+now>t){
						ll l2=a[zuo[op1]].op,r2=op1;
						ok=true;
						while(l2+1<r2){
							ll mid=(r2+l2)/2;
							if(op1-a[mid].op+now>t){
								l2=mid;
							}else{
								r2=mid;
							}
						}
						b+=suml[r2]-suml[op1];
						l1=r2;
						now+=l1-op1;
						op1=r2;
						break;
					}else{
						b+=suml[zuo[op1]]-suml[op1];
						op1=zuo[op1];
						now+=op1-l1;
						l1=op1;
					}
					
				}	
			}
			if(ok)break;
			now+=r1-l1;
			now+=chu-op1;
			if(now>t)break;
			op1=r1;
		}
		cout<<b<<endl;	
	}
}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t,num;
	cin>>t>>num;
	while(num--){
		solve();
	}
}