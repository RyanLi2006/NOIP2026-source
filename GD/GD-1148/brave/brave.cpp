#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+11,inf=0x3f3f3f3f3f3f3f;
ll n,qq,x[N],a[N],b,y,r,nt[2][N],qm[2][N],q[N];
void solve(){
	cin>>n>>qq;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	while(qq--){
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		ll pos=lower_bound(x+1,x+n+1,y)-x,w=1;
		for(int i=1;i<=n;i++)nt[0][i]=i-1,nt[1][i]=i+1;
		nt[1][0]=1,nt[0][n+1]=n,r-=x[pos]-y;
		while(r>=0){
			if(b>=a[pos])b+=a[pos],nt[1][nt[0][pos]]=nt[1][pos],nt[0][nt[1][pos]]=nt[0][pos];
			else{
				w^=1;
				if(a[nt[w][pos]]>b)break;
			}
			r-=abs(x[nt[w][pos]]-x[pos]),pos=nt[w][pos];
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
void solB(int w,int pos){
	int tl;
	if(w){
		tl=upper_bound(x+1,x+n+2,x[pos]+r)-x-1;
		b+=q[tl]-q[pos-1];
	}
	else{
		tl=lower_bound(x+1,x+n+1,x[pos]-r)-x;
		b+=q[pos]-q[tl-1];
	}
}
void solveB(){
	cin>>n>>qq;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	x[0]=-inf,x[n+1]=inf,qm[0][0]=qm[1][n+1]=q[0]=0,nt[1][0]=1,nt[0][n+1]=n;
	for(int i=1;i<=n;i++)qm[0][i]=max(qm[0][i-1],a[i]),q[i]=q[i-1]+a[i];
	for(int i=n;i;i--)qm[1][i]=max(qm[1][i+1],a[i]),nt[0][i]=i-1,nt[1][i]=i+1;
	int ch[50],g;
	while(qq--){
		bool v=0;
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		ll pos=lower_bound(x+1,x+n+1,y)-x,w=1;
		r-=x[pos]-y,g=0;
		while(r>=0){
			if(b>=qm[w][pos]){
				solB(w,pos);
				v=1;
				break;
			}
			if(b>=a[pos])b+=a[pos],nt[1][nt[0][pos]]=nt[1][pos],nt[0][nt[1][pos]]=nt[0][pos],ch[++g]=pos;
			else{
				w^=1;
				if(a[nt[w][pos]]>b)break;
			}
			r-=abs(x[nt[w][pos]]-x[pos]),pos=nt[w][pos];
		}
		int mx=0,mn=n+1;
		for(int i=1;i<=g;i++){
			mx=max(mx,ch[i]),mn=min(mn,ch[i]);
			if(v&&w&&ch[i]>=pos)b-=a[ch[i]];
			if(v&&!w&&ch[i]<=pos)b-=a[ch[i]];
		}
		cout<<b<<" ";
		for(int i=mn-1;i<=mx+1;i++)nt[0][i]=i-1,nt[1][i]=i+1;
	}
	cout<<"\n";
}
void solveC(){
	cin>>n>>qq;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	qm[0][0]=q[0]=0;
	for(int i=1;i<=n;i++)q[i]=q[i-1]+a[i],qm[0][i]=max(qm[0][i-1],a[i]-q[i-1]);
	while(qq--){
		cin>>b>>y>>r;
		r-=x[1]-y;
		if(r<0){
			cout<<b<<" ";
			continue;
		}
		int ca=min(upper_bound(qm[0]+1,qm[0]+n+1,b)-qm[0]-1,upper_bound(x+1,x+n+1,x[1]+r)-x-1);
		cout<<q[ca]+b<<" ";
	}
	cout<<"\n";
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cc,T;
	cin>>cc>>T;
	if(cc>=10&&cc<=12)while(T--)solveB();
	else if(cc>=15&&cc<=17)while(T--)solveC();
	else while(T--)solve();
	return 0;
}
