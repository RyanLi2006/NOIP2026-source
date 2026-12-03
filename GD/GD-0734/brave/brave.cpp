#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
int sum[N],a[N],x[N],an[N],bb[N],ans[N];
struct node{
	int b,y,r,id,pos,yy;
	bool operator<(const node&a)const{
		return a.b<b;
	}
}qu[N],zh[N];
bool cmp(node a,node b){
	return a.y<b.y;
}
priority_queue<node>qq;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(register int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i]; 
			//cout<<sum[i]<<" ";
		}
		for(register int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(register int i=1;i<=q;i++){
			cin>>qu[i].b>>qu[i].y>>qu[i].r;
			int pos=lower_bound(x+1,x+n+1,qu[i].y)-x;
			ans[i]=qu[i].b;
			if(qu[i].y<x[1]){
				pos=0;
			} 
		//	cout<<pos<<" a"<<'\n';
			qu[i].pos=pos;
			qu[i].id=i;
		}
		sort(qu+1,qu+q+1,cmp);
		int cnt=1;
		for(register int i=1;i<=n;i++){
			if(x[i]>qu[cnt].y&&cnt<=q){
				bb[cnt]=qu[cnt].b;
				qu[cnt].b-=qu[cnt].pos;
				qq.push(qu[cnt]);
				cnt++;
			}
			while(!qq.empty()){
			//	cout<<a[i]+i<<" "<<qq.top().b<<'\n';
				if(a[i]-sum[i]<=qq.top().b){
					break;
				}
				an[qq.top().id]=i;
				qq.pop();
			}
			if(cnt>q&&qq.empty()){
				break;
			}
		}
		int res=0; 
		for(register int i=1;i<=q;i++){
			int pos=an[qu[i].id];
			if(!pos||x[pos]-qu[i].y>qu[i].r){
				int poss=lower_bound(x+1,x+n+1,qu[i].y+qu[i].r)-x;
				if(qu[i].y+qu[i].r<x[1]){
					poss=0;
				}
			//	cout<<qu[i].id<<" "<<qu[i].y+qu[i].r<<" "<<qu[i].pos<<" "<<poss<<'\n';
				ans[qu[i].id]+=max(0,sum[poss]-sum[qu[i].pos]);
			}
			else{
				ans[qu[i].id]+=max(0,sum[pos]-sum[qu[i].pos]);
				zh[++res].b=bb[i]+ans[qu[i].id];
				zh[res].id=qu[i].id;
				zh[res].pos=qu[i].pos;
				zh[res].y=qu[i].y;
				zh[res].r=qu[i].r-(x[pos]-qu[i].y);
				zh[res].yy=x[pos];
			}
			an[qu[i].id]=0;
		}
		sort(zh+1,zh+res+1,cmp);
		while(!qq.empty()){
			qq.pop();
		}
		int tot=res;
		for(register int i=n;i>=1;i--){
			if(x[i]<zh[tot].y&&tot>=1){
				zh[tot].b+=+sum[zh[tot].pos];
				qq.push(zh[tot]);
				tot--;
			}
			while(!qq.empty()){
				if(a[i]+sum[i]<=qq.top().b){
					break;
				}
				an[qq.top().id]=i;
				qq.pop();
			}
			if(tot>res&&qq.empty()){
				break;
			}
		}
		for(register int i=1;i<=res;i++){
			int pos=an[zh[i].id];
			if(!pos||zh[i].yy-x[pos]>qu[i].r){
				int poss=lower_bound(x+1,x+n+1,zh[i].yy-qu[i].r)-x;
				if(zh[i].y-zh[i].r<x[1]){
					poss=0;
				}
				ans[zh[i].id]+=max(0,sum[zh[i].pos]-sum[poss-1]);
			}
			else{
				ans[zh[i].id]+=max(0,sum[zh[i].pos]-sum[pos-1]);
			}
		}
		for(register int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<'\n';
	}
}



