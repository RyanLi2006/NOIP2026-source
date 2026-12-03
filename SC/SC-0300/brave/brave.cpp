#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int id,t,n,q,a[N],zb[N],disp[N],disn[N];
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>zb[i];
	}
	for(int i=1;i<=n;i++){
		disp[i]=zb[i]-zb[i-1];
		disn[i]=zb[i+1]-zb[i];
	}
	while(q--){
		bool op=1,p=0;
		int b,st,tim,now;
		cin>>b>>st>>tim;
		for(int i=1;i<=n;i++){
			if(zb[i]>st){
				tim-=(zb[i]-st);
				p=1;
				now=i;
				if(tim<0){
					p=0;
				}
				break;
			}
		}
		if(p==0){
			cout<<b<<" ";
			continue;
		}
		int l=now-1,r=now;
		while(1){
			if(a[now]<=b){
				b+=a[now];
				if(op){
					if(r==n+1){
						break;
					}
					tim-=(disn[r]);
					r++;
					now=r;
				}
				else {
					if(l==0){
						break;
					}
					tim-=(disp[l]);
					l--;
					now=l;
				}
			}
			else {
				op=!op;
				tim-=(zb[r]-zb[l]);
				now=l+r-now;
			}
			if(tim<0 ||(a[r]>b && a[l]>b)){
				break;
			}
		}
		cout<<b<<" ";
	}	
}
int cnt,ti[N],b[N],pre[N];
struct Node{
	int lim=0,num=0;
} p[N];
int f(int po,int l,int r){
	if(l>=r){
		return l;
	}
	int mid=(l+r+1)/2;
	if(po>=p[mid].lim){
		return f(po,mid,r);
	}
	else {
		return f(po,l,mid-1);
	}
}
int f2(int tim,int l,int r){
	if(l>=r){
		return l;
	}
	int mid=(l+r+1)/2;
	if(zb[mid]-zb[1]<=tim){
		return f2(tim,mid,r);
	}
	else {
		return f2(tim,l,mid-1);
	}
}
void solve2(){
	cin>>n>>q;
	cnt=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>zb[i];
	}
	int now=0;
	for(int i=1;i<=n;){
		cnt++;
		p[cnt].num=p[cnt-1].num;
		p[cnt].lim=p[cnt-1].lim+a[i]-now;
		now=a[i];
		while(a[i]<=now && i<=n){
			now+=a[i];
			p[cnt].num+=a[i];
			i++;
		}
	}
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
	}
	while(q--){
		int po,st,tim,k,k1;
		cin>>po>>st>>tim;
		tim-=(zb[1]-st);
		if(po<a[1]){
			k=0;
		}
		else {
			k=f(po,1,cnt);
		}
		if(tim<0){
			k1=0;
		}
		else {
			k1=f2(tim,1,n);
		}
		if(k==0 || k1==0){
			cout<<po<<" ";
		}
		else {
			cout<<po+min(pre[k1],p[k].num)<<" ";
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>t;
	while(t--){
		if(id>=15){
			solve2();
		}
		else {
			solve1();
		}
		cout<<"\n";
	}
	//记得自己造数据检验
	return 0;
}