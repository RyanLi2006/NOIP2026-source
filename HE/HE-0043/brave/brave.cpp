#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+5;
int C,T;
int n,q;
int pre_max[N],suf_max[N];
struct node{
	int idx;
	int id;
	int ancl[17],ancr[17];
	int sum,num;
}a[N];
vector<int> b;
struct Q{
	int b,y,r;
}qen[N];
int st[N],tot;
int sum[N];
int cnty[N];
pair<int,pair<int,int>> checkr(int b,int y,int r){
	int u=y,fa=u+1;
	if(b<a[y].num){
		return {0,{0,y}};
	}for(int i=20;i>=0;i--){
		fa=a[u].ancr[i];
		if(fa!=0&&sum[fa-1]-sum[y-1]+b>a[fa].num&&r>a[fa].idx-a[y].idx){
			u=fa;
		}
	}if(a[u].ancr[0]==0){
			int fa=upper_bound(cnty+1,cnty+n+1,a[y].idx+r)-cnty;
			return {sum[fa-1]-sum[y-1],{a[fa-1].idx-a[y].idx,fa}};
		}
	return {sum[fa-1]-sum[y-1],{a[fa-1].idx-a[y].idx,fa}};
}
pair<int,pair<int,int>> checkl(int b,int y,int r){
	int u=y,fa=u-1;
	if(b<a[y].num){
		return {0,{0,y}};
	}for(int i=20;i>=0;i--){
		fa=a[u].ancl[i];
		if(fa!=0&&sum[y]-sum[fa]+b>a[fa].num&&r>abs(a[fa].idx-a[y].idx)){
			u=fa;
		}
	}if(a[u].ancl[0]==0){
		int fa=lower_bound(cnty+1,cnty+n+1,a[y].idx-r)-cnty-1;
		return {sum[y]-sum[fa],{abs(a[fa+1].idx-a[y].idx),fa}};
	}
	return {sum[y]-sum[fa],{abs(a[fa+1].idx-a[y].idx),fa}};
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].num;
			sum[i]=sum[i-1]+a[i].num;
		}for(int i=1;i<=n;i++){
			cin>>a[i].idx;
			cnty[i]=a[i].idx;
			b.push_back(a[i].idx);
		}for(int i=1;i<=q;i++){
			cin>>qen[i].b>>qen[i].y>>qen[i].r;	
		}sort(b.begin(),b.end());
		b.erase(unique(b.begin(),b.end()),b.end());
		for(int i=1;i<=n;i++){
			a[i].id=lower_bound(b.begin(),b.end(),a[i].idx)-b.begin()+1;
		}
		for(int i=1;i<=n;i++) a[i].ancl[0]=a[i].ancr[0]=0ll;
		st[++tot]=1;
		for(int i=2;i<=n;i++){
			while(a[i].num>a[st[tot]].num&&tot>0){
				a[st[tot]].ancr[0]=i;
				tot--; 
			}st[++tot]=i;
		} tot=1;
		st[tot]=n;
		for(int i=n-1;i>=1;i--){
			while(a[i].num>a[st[tot]].num&&tot>0){
				a[st[tot]].ancl[0]=i;
				tot--; 
			}st[++tot]=i;
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n;j++){
				a[j].ancl[i]=a[a[j].ancl[i-1]].ancl[i-1];
				a[j].ancr[i]=a[a[j].ancr[i-1]].ancr[i-1];
			}
		}for(int i=1;i<=q;i++){
		
			int y=lower_bound(b.begin(),b.end(),qen[i].y)-b.begin()+1;
			int cntl=y-1,cntr=y;
			int r=qen[i].r-(a[y].idx-qen[i].y);
			if(r<0){
				cout<<qen[i].b<<' ';
				continue;
			}
			int b=qen[i].b;
			pair<int,pair<int,int>> cnt;
			int f=0;
			while(r>=0){
				if(cntr>n){
					f=1;
					cout<<b<<' ';
					break;
				}
				
				int k=b;
				cnt=checkr(b,cntr,r);
				b+=cnt.first;
				r-=cnt.second.first;
				cntr=cnt.second.second;
				
				
				if(cntr>n){
					f=1;
					cout<<b<<' ';
					break;
				}
				
				
				
				r-=a[cntr].idx-a[cntl].idx;
				if(r<=0){
					f=1;
					cout<<b<<' ';
					break;
				}
				cnt=checkl(b,cntl,r);
				b+=cnt.first;
				r-=cnt.second.first;
				cntl=cnt.second.second;
				if(cntl<=0){
					f=1;
					cout<<b<<' ';
					break;
				}
				r-=abs(a[cntl].idx-a[cntr].idx);
				if(r<=0){
					f=1;
					cout<<b<<' ';
					break;
				}if(b==k){
					f=1;
					cout<<b<<' ';
					break;
				}
			}
			if(f==0) cout<<b<<' ';
		}b.clear();
		cout<<"\n";	
	}
	return 0;
}
 
