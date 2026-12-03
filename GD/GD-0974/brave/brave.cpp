#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e5+4;
using ll = long long;
ll b[maxn],y[maxn],r[maxn];
struct node{
	ll a,x;
}g[maxn];
bool flag[maxn];
int find(int x,int n){
	int L=1,R=n,ans=n+1;
	while(L<=R){
		int mid=(L+R)>>1;
		if(g[mid].x>x){
			ans=mid;
			R=mid-1;
		}
		else L=mid+1;
	}
	return ans;
}
ll solve(ll b,ll y,ll r,int &n){
	int f=find(y,n);
	bool d=1,wf=0;
	while(1){
		while(flag[f]){
			if(d) f++;
			else f--;
		}
		if(f>n or f<1) break;
		if(r>=abs(g[f].x-y)){
			r-=abs(g[f].x-y);
			y=g[f].x;
		}
		else break;
		if(b>=g[f].a){
			wf=false;
			b+=g[f].a;
			flag[f]=true;
			if(d) f++;
			else f--;
		}
		else{
			if(wf) break;
			else wf=true;
			if(d) d=0,f--;
			else d=1,f++;
		}
	}
	return b;
}
ll aa[maxn],rr[maxn],imp[maxn];
void solveC(int &n){
	int f=2;
	ll t=0;//后面要把到 x1的时间加上 
	aa[1]=g[1].a;
	rr[1]=0;
	imp[1]=g[1].a;
	while(f<=n){
		aa[f]=g[f].a;
		t=g[f].x-g[f-1].x;
		rr[f]=rr[f-1]+t;
		imp[f]=imp[f-1]+g[f].a;
		aa[f]-=imp[f-1];
		f++;
	}
	ll maxx=aa[1];
	for(int i=1;i<=n;i++){
		maxx=max(maxx,aa[i]);
		aa[i]=maxx;
	}
}
ll check(ll b,ll y,ll r,int &n){
	r-=(g[1].x-y);
	int tail1,tail2;
	if(r>=rr[n]) tail1=n;
	else tail1=upper_bound(rr+1,rr+1+n,r)-rr-1;
	if(b>=aa[n]) tail2=n;
	else tail2=upper_bound(aa+1,aa+1+n,b)-aa-1;
	int tail=min(tail1,tail2);
	b+=imp[tail];
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>g[i].a;
		for(int i=1;i<=n;i++)
			cin>>g[i].x;
		bool fl=true;
		for(int j=1;j<=q;j++){
			cin>>b[j]>>y[j]>>r[j];
			if(y[j]>g[1].x) fl=false;
		}
		if(fl){
			solveC(n);
			for(int i=1;i<=q;i++)
				cout<<check(b[i],y[i],r[i],n)<<" ";
		}
		else{
			for(int i=1;i<=q;i++){
				memset(flag,false,sizeof(flag));
				cout<<solve(b[i],y[i],r[i],n)<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
5 6 7 8 3 2
1 2 3 4 5 6
5 0 5
*/
