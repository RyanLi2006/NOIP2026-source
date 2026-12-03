#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pii;
int tot,c,t,n,qq,a[500005],x[500005],b[500005],y[500005],r[500005],fb[500005],fy[500005],fr[500005],nsum,ed1[500005],ed2[500005],qz[500005],out,asdf[10];
priority_queue<pii,vector<pii>,greater<pii> > q;
struct node{
	bool bl;
	int pos,val,ind;
}st[1000005];
bool cmp(node aa,node bb){
	if(aa.pos!=bb.pos) return aa.pos<bb.pos;
	else{
		return aa.bl>bb.bl;
	}
}
int ef(int ind){
	int l=0,r=n,mid=(l+r)/2;
	while(l<r){
		mid=(l+r)/2;
		if(r-1==l){
			mid++;
		}
		if(x[mid]<=ind){
			l=mid;
		}
		else{
			r=mid-1;
		}
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c<=9){
		while(t--){
			cin>>n>>qq;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=qq;i++){
				cin>>b[1]>>y[1]>>r[1];
				fb[i]=b[1];
				fy[i]=y[1];
				fr[i]=r[1];
				int ll=ef(y[1]);
				int rr=ll+1,las=y[1];
				if(rr>n){
					asdf[i]=b[1];
					continue;
				}
				while(r[1]>0){
					while(1){
						r[1]-=x[rr]-las;
						las=x[rr];
						if(rr>n||r[1]<0||a[rr]>b[1]){
							break;
						}
						b[1]+=a[rr];
						rr++;
					}
					if(rr>n||r[1]<=0){
						break;
					}
					while(1){
						r[1]-=las-x[ll];
						las=x[ll];
						if(ll<1||r[1]<0||a[ll]>b[1]){
							break;
						}
						b[1]+=a[ll];
						ll--;
					}
					if(ll<1){
						break;
					}
					if(a[rr]>b[1]&&a[ll]>b[1]){
						break;
					}
				}
				asdf[i]=b[1];
			}
			for(int i=1;i<=qq;i++){
				cout<<asdf[i];
				if(i!=qq){
					cout<<' ';
				}
			}
			cout<<'\n';
		}
		return 0;
	}
	while(t--){
		cin>>n>>qq;
		tot=0;
		x[0]=LLONG_MIN;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			qz[i]=qz[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			tot++;
			st[tot].bl=false;
			st[tot].pos=x[i];
			st[tot].val=a[i];
			st[tot].ind=i;
		}
		for(int i=1;i<=qq;i++){
			cin>>b[i]>>y[i]>>r[i];
			tot++;
			st[tot].bl=true;
			st[tot].pos=y[i];
			st[tot].val=b[i];
			st[tot].ind=i;
		}
		sort(st+1,st+1+tot,cmp);
		nsum=0;
		for(int i=1;i<=tot;i++){
			if(st[i].bl){
				q.push({st[i].val-nsum,st[i].ind});
			}
			else{
				while(!q.empty()&&q.top().first+nsum<st[i].val){
					ed1[q.top().second]=st[i].ind;
					q.pop();
				}
				nsum+=st[i].val;
			}
		}
		while(!q.empty()){
			ed1[q.top().second]=LLONG_MAX;
			q.pop();
		}
		tot=0;
		for(int i=1;i<=qq;i++){
			if(ed1[i]==LLONG_MAX){
				continue;
			}
			tot++;
			st[tot].bl=true;
			st[tot].pos=x[ed1[i]];
			st[tot].val=b[i]+qz[ed1[i]-1]-qz[ef(y[i])];
			st[tot].ind=i;
		}
		for(int i=1;i<=n;i++){
			tot++;
			st[tot].bl=false;
			st[tot].pos=x[i];
			st[tot].val=a[i];
			st[tot].ind=i;
		}
		sort(st+1,st+1+tot,cmp);
		nsum=0;
		for(int i=tot;i>=1;i--){
			if(st[i].bl){
				q.push({st[i].val-nsum,st[i].ind});
			}
			else{
				while(!q.empty()&&q.top().first+nsum<st[i].val){
					ed2[q.top().second]=st[i].ind;
					q.pop();
				}
				nsum+=st[i].val;
			}
		}
		while(!q.empty()){
			ed2[q.top().second]=LLONG_MIN;
			q.pop();
		}
		for(int i=1;i<=qq;i++){
			if(ed1[i]==LLONG_MAX){
				if(y[i]+r[i]>=x[n]) out=b[i]+qz[n]-qz[ef(y[i])];
				else out=b[i]+qz[ef(y[i]+r[i])]-qz[ef(y[i])];
			}
			else if(y[i]+r[i]<x[ed1[i]]){
				out=b[i]+qz[ef(y[i]+r[i])]-qz[ef(y[i])];
			}
			else if(r[i]<=(x[ed1[i]]-y[i])*2){
				out=b[i]+qz[ed1[i]-1]-qz[ef(y[i])];
			}
			else{
				int rr=r[i]-(x[ed1[i]]-y[i])*2;
				int zz=b[i]+qz[ed1[i]-1]-qz[ef(y[i])];
				if(ed2[i]==LLONG_MIN){
					if(y[i]-rr<=x[1]) out=zz+qz[ef(y[i])];
					else out=zz-qz[ef(y[i]-rr-1)]+qz[ef(y[i])];
				}
				else if(y[i]-x[ed2[i]]>rr){
					out=zz+qz[ef(y[i])]-qz[ef(y[i]-rr-1)];
				}
				else{
					out=zz+qz[ef(y[i])]-qz[ed2[i]];
				}
			}
			cout<<out;
			if(i!=qq){
				cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
