#include<iostream>
#include<algorithm>
using namespace std;
const int N=600005;
struct node{
	int q,p,u,v,f;
}l[N];
void del(int i){
	l[l[i].q].p=l[i].p;
	l[l[i].p].q=l[i].q;
}
bool cmp(node a,node b){
	return a.v<b.v;
}
void pr(int i){
	cout<<'('<<l[i].q<<','<<l[i].v<<' '<<l[i].p<<')'<<'['<<l[i].u<<']'<<' ';
}
int n,q,b,y,wz,fx,d;
void p2(){
	cout<<"["<<wz<<' '<<fx<<' '<<y<<','<<b<<"]"<<endl;
}
long long r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>l[i].u;
		for(int i=1;i<=n;i++) cin>>l[i].v;
		sort(l+1,l+n+1,cmp);
		for(int i=0;i<=n+1;i++){
			l[i].q=i-1;
			l[i].p=i+1;
			l[i].f=0;
		}
		while(q--){
			cin>>b>>y>>r;
			wz=0;fx=1;
			while(l[l[wz].p].v<y&&wz!=n+1){
				wz=l[wz].p;
			}
			while(1){
				if(fx==1) d=l[l[wz].p].v-y;
				else d=y-l[l[wz].q].v;
				if(d>r) break;
				else{
					r-=d;
					if(fx==1)wz=l[wz].p;
					else wz=l[wz].q;
					if((wz==0&&fx==0)||(wz==n+1&&fx==1)) break;
					y=l[wz].v;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}