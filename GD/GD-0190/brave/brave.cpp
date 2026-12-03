#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+7;
int c,T;
int n,q;
struct node{
	int val,id;
	bool operator<(const node& x)const{
		return val>x.val;
	}
};
priority_queue<node>p;
int lnxt[N],rnxt[N],sum[N];
int a[N],pos[N];
int getval(int i,int j){
	return sum[j]-sum[i-1];
}
int get_to(int i,int j){
	return abs(pos[i]-pos[j]);
}
void init(){
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++){
		while(!p.empty()){
			if(p.top().val<a[i]){
				rnxt[p.top().id]=i;
				p.pop();
			}else break;
		}
		p.push({a[i]*2,i});
	}
	while(!p.empty()){
		rnxt[p.top().id]=-1;
		p.pop();
	}
	for(int i=n;i>=1;i--){
		while(!p.empty()){
			if(p.top().val<a[i]){
				lnxt[p.top().id]=i;
				p.pop();
			}else break;
		}
		p.push({a[i]*2,i});
	}
	while(!p.empty()){
		lnxt[p.top().id]=-1;
		p.pop();
	}
	return;
}
int fit(int st){
	int l=1,r=n,mid;
	while(l<=r){
		mid=(l+r)>>1;
		if(pos[mid]<st) l=mid+1;
		else r=mid-1;
	}
	return r+1;
}
void clear_data(){
	for(int i=1;i<=n+1000;i++){
		a[i]=lnxt[i]=rnxt[i]=pos[i]=sum[i]=0;
	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		bool xxx=false;
		cin>>n>>q;
		clear_data();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		init();
		for(int i=1,st,atk,tim;i<=q;i++){
			if(xxx==false) xxx=true;
			else cout<<" ";
			cin>>atk>>st>>tim;
			int id=fit(st);
			tim=tim-abs(st-pos[id]);
			if(st>pos[n]||tim<0){
				cout<<atk;
				continue;
			}
			int l=id-1,r=id,cur=id;
			bool op1,op2=true,flag=false;
			while(op2){
				while(atk>=a[cur]&&op2){
					if(l==cur){
						int ll=lnxt[cur],dis;
						if(ll==-1) dis=get_to(1,cur);
						else dis=get_to(ll,cur);
						if(tim<dis) {op1=false;op2=false;}
						if(op2==false) break;
						tim=tim-dis;
						if(ll==-1) atk=atk+getval(1,cur);
						else atk=atk+getval(ll+1,cur);
						cur=l=ll;
						if(ll==-1) {flag=true;op2=false;}
					}else{
						int rr=rnxt[cur],dis;
						if(rr==-1) dis=get_to(cur,n);
						else dis=get_to(cur,rr);
						if(tim<dis) {op1=true;op2=false;}
						if(op2==false) break;
						tim=tim-dis;
						if(rr==-1) atk=atk+getval(cur,n);
						else atk=atk+getval(cur,rr-1);
						cur=r=rr;
						if(rr==-1) {flag=true;op2=false;}
					}
				}
				if(op2==false) break;
				int dis;
				if(cur==l)dis=get_to(cur,r);
				else dis=get_to(cur,l);
				if(tim<dis) flag=true,op2=false;
				else tim=tim-dis;
				if(cur==l) cur=r;
				else cur=l;
				if(l==0) flag=true,op2=false;
				if(atk<a[l]&&atk<a[r]) flag=true,op2=false;
			}
			if(flag==false){
				if(op1==false){
					id=fit(pos[cur]-tim);
					atk=atk+getval(id,cur);
				}else{
					id=fit(pos[cur]+tim);
					atk=atk+getval(cur,id-1);
					if(pos[cur]+tim>=pos[id]) atk=atk+a[id];
				}
			}
			cout<<atk;
		}
		cout<<"\n";
	}
	return 0;
}
