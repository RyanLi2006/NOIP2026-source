#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int N=5e5+10;
struct node{
	long long b,y,r,num;
}c[N];
vector<node> v[N];
vector<int> len[N];
long long cid,t,n,q,a[N],xx[N],pre[N],nxt[N],Ans[N],lft[N],rgt[N],de[N],dt[N];
long long tval,curp,curval,allt,op;
bool cmp(node ax,node bx){
	return ax.b<bx.b;
}
int funr(int pos,long long w){
	if(pos==n)return pos;
	while(pos<n && de[pos+1]<=w){
		if(tval+xx[rgt[pos+1]]-curp>allt){
			op=1;
			return pos;
		}
		tval+=xx[rgt[pos+1]]-curp;
		curp=xx[rgt[pos+1]];
		pos=rgt[pos+1];
	}
	if(pos!=n){
		tval+=xx[pos+1]-curp;
		curp=xx[pos+1];
	}
	return pos;
}
int funl(int pos,long long w){
	if(pos==1)return pos;
	while(pos>1 && dt[pos-1]<=w){
		if(tval+curp-xx[lft[pos-1]]>allt){
			op=1;
			return pos;
		}
		tval+=curp-xx[lft[pos-1]];
		curp=xx[lft[pos-1]];
		pos=lft[pos-1];
	}
	if(pos!=1){
		tval+=curp-xx[pos-1];
		curp=xx[pos-1];
	}
	return pos;	
}
void jumpr(int pos){
	long long mb=curp+allt-tval;
	int num=upper_bound(xx+1,xx+n+1,mb)-xx-1;
	if(pre[num]-pre[pos]>0)curval+=pre[num]-pre[pos];
}
void jumpl(int pos){
	long long mb=curp-allt+tval;
	int num=lower_bound(xx+1,xx+n+1,mb)-xx;
	if(nxt[num]-nxt[pos]>0)curval+=nxt[num]-nxt[pos];
}
void solve(){
	for(int o=1;o<=n;o++){
		for(auto j:v[o]){
			int l=o,r=o-1;
			tval=0,curp=j.y,curval=j.b,allt=j.r;//已用时间 位置 攻击力 总共时间 
			op=0;
			bool flag=1;
			while(1){
				flag=1;
				int rr=funr(r,curval-pre[r]);
				curval+=pre[rr]-pre[r];
				if(rr>r)flag=0;
				if(rr==n || tval>allt)break;
				if(op==1){
					jumpr(rr);
					break;
				}
				int ll=funl(l,curval-nxt[l]);
				curval+=nxt[ll]-nxt[l];
				if(ll<l)flag=0;
				if(ll==1 || tval>allt)break;
				if(op==1){
					jumpl(ll);
					break;
				}
				l=ll,r=rr;
				if(flag)break;
			} 
			Ans[j.num]=curval;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cid>>t;
	int cnt=0;
	while(t--){
		cnt++;
		cin>>n>>q;
//		cout<<cnt<<' '<<n<<' '<<q<<' ';
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>xx[i],len[i].clear();
		pre[0]=nxt[n+1]=0;
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)de[i]=a[i]-pre[i-1];
		for(int i=n;i>=1;i--)nxt[i]=nxt[i+1]+a[i];
		for(int i=1;i<=n;i++)dt[i]=a[i]-nxt[i+1];
		for(int i=1;i<=q;i++)cin>>c[i].b>>c[i].y>>c[i].r,Ans[i]=c[i].b,c[i].num=i;
//		sort(c+1,c+q+1,cmp);
		for(int i=1;i<=q;i++){
			if(c[i].y<=xx[n]){
				int pos=lower_bound(xx+1,xx+n+1,c[i].y)-xx;
				v[pos].push_back({c[i].b,c[i].y,c[i].r,c[i].num});
			}
		}
		for(int i=1;i<=n;i++)lft[i]=rgt[i]=i;
		for(int i=2;i<=n;i++){
			while(lft[i]>1 && dt[lft[i]-1]<=dt[i])lft[i]=lft[lft[i]-1];
		}
		for(int i=n-1;i>=1;i--){
			while(rgt[i]<n && de[rgt[i]+1]<=de[i])rgt[i]=rgt[rgt[i]+1];
		}
		solve();
		for(int i=1;i<=n;i++)v[i].clear();
		for(int i=1;i<=q;i++){
			cout<<Ans[i];
			if(i!=q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
