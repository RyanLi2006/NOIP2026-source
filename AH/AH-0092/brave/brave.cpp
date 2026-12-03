#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,I=30;
int c,t,n,q,ei[31]={1},oq,op;
struct node{
	int a,x,hsum,hd,esum,ed;
}mo[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
int find(int now){
	int ans=0;
	for(int i=I;i>=0;i--){
		if(ans+ei[i]>n) continue;
		if(mo[ans+ei[i]].x>now) continue;
		ans+=ei[i];
	}
	return ans;
}
int hfind(int now,int w){
	if(now<oq) now=oq;
	while(w>=mo[now].hd && now<n) now++;
	return oq=now;
}
int efind(int now,int w){
	if(now>op) now=op;
	while(w>=mo[now].ed && now>1) now--;
	return op=now;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	for(int i=1;i<=I;i++) ei[i]=ei[i-1]*2;
	while(t--){
		cin>>n>>q;
		mo[0]=mo[n+1]={0,0,0,0,0,0};
		for(int i=1;i<=n;i++) cin>>mo[i].a;
		for(int i=1;i<=n;i++) cin>>mo[i].x;
		for(int i=1;i<=n;i++){
			mo[i].hsum=mo[i].a+mo[i-1].hsum;
			mo[i].hd=mo[i].a-mo[i-1].hsum;
		}
		for(int i=n;i>=1;i--){
			mo[i].esum=mo[i].a+mo[i+1].esum;
			mo[i].ed=mo[i].a-mo[i+1].esum;
		}
		sort(mo+1,mo+1+n,cmp);
		while(q--){
			int xsum=0,st,jud,r;
			cin>>jud>>st>>r;
			int bgn=find(st);
			op=bgn,oq=bgn+1;
			while(xsum<r){
				if(mo[op].a>mo[oq-1].hsum-mo[op].hsum+jud && mo[oq].a>mo[oq-1].hsum-mo[op].hsum+jud){
					cout<<mo[oq-1].hsum-mo[op].hsum+jud<<"\n";
					break;
				}
				int noq=oq,hend=hfind(op,jud-mo[op].hsum);
				if(xsum+mo[oq].x-mo[op].x>r){
					cout<<mo[max(noq-1,find(mo[op].x+r-xsum))].hsum-mo[op].hsum+jud<<" ";
					break;
				}
				if(oq>=n){
					cout<<mo[op+1].esum+jud<<" ";
					break;
				}
				xsum+=mo[oq].x-mo[op].x;
				int nop=op,eend=efind(oq,jud-mo[oq].esum);
				if(xsum+mo[oq].x-mo[op].x-st>r){
					cout<<mo[min(nop,find(mo[oq].x-r+xsum))].esum-mo[oq].esum+jud<<" ";
					break;
				}
				if(op<=1){
					cout<<mo[oq-1].hsum+jud<<" ";
					break;
				}
				xsum+=mo[oq].x-mo[op].x;
			}
		}
		cout<<"\n";
		
	}
	return 0;
}






















