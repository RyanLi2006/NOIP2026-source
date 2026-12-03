#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b[500001],y[500001],r[500001],vis[500001],ans[500001];
struct node{
	int val1,val2,lst,nxt;
}lian[500001];
struct aks{
	long long b,y,r;
}wen[500001];
bool cmp(aks m,aks y){
	if(m.b==y.b)return m.r<y.r;
	return m.b<y.b;
}
void yishanshan(int sp){
	lian[lian[sp].lst].nxt=lian[sp].nxt;
	lian[lian[sp].nxt].lst=lian[sp].lst;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>lian[i].val1;
		}
		for(int i=1;i<=n;i++){
			cin>>lian[i].val2;
		}
		for(int i=1;i<=n;i++){
			lian[i].lst=i-1;
			lian[i].nxt=i+1;
		}
		lian[1].lst=-1;
		lian[n].nxt=-1;
		if(c<=9){
			for(int i=1;i<=q;i++){
				int fang=1;
				for(int i=1;i<=n;i++){
					vis[i]=-1;
				}
				for(int i=1;i<=n;i++){
					lian[i].lst=i-1;
					lian[i].nxt=i+1;
				}
				lian[1].lst=-1;
				lian[n].nxt=-1;
				cin>>b[i]>>y[i]>>r[i];
				if(y[i]>lian[n].val2){
					cout<<b[i]<<' ';
					continue;
				}
				int l=0,rt=n,mid;
				while(l+1<rt){
					mid=(l+rt)/2;
					if(lian[mid].val2>=y[i])rt=mid;
					else l=mid;
				}
				r[i]-=lian[rt].val2-y[i];
				y[i]=rt;
				if(r[i]<0){
					cout<<b[i]<<' ';
					continue;
				}
				if(b[i]>=lian[rt].val1){
					yishanshan(rt);
					b[i]+=lian[rt].val1;
				}
				else fang=-1;
				while(r[i]>=0){
					if(vis[y[i]]==b[i])break;
					vis[y[i]]=b[i];
					if(fang==1){
						if(lian[y[i]].nxt==-1)break;
						int nt=lian[y[i]].nxt;
						r[i]-=lian[nt].val2-lian[y[i]].val2;
						y[i]=nt;
						if(r[i]<0)break;
						if(b[i]>=lian[nt].val1){
							yishanshan(nt);
							b[i]+=lian[nt].val1;
						}
						else fang*=-1;
					}
					if(fang==-1){
						if(lian[y[i]].lst==-1)break;
						int nt=lian[y[i]].lst;
						r[i]-=lian[y[i]].val2-lian[nt].val2;
						y[i]=nt;
						if(r[i]<0)break;
						if(b[i]>=lian[nt].val1){
							yishanshan(nt);
							b[i]+=lian[nt].val1;
						}
						else fang*=-1;
					}
				}
				cout<<b[i]<<' ';
			}
		}
		/*if(c>=15&&c<=17){
			int fang=1;
			for(int i=1;i<=n;i++){
				vis[i]=-1;
			}
			for(int i=1;i<=n;i++){
				lian[i].lst=i-1;
				lian[i].nxt=i+1;
			}
			lian[1].lst=-1;
			lian[n].nxt=-1;
			for(int i=1;i<=q;i++){
				cin>>wen[i].b>>wen[i].y>>wen[i].r;
				wen[i].r-=x[1]-wen[i].y;
				wen[i].y=x[1];
				if(y[i]>lian[n].val2){
					ans[i]=b[i];
					continue;
				}
			}
			sort(wen+1,wen+1+q,cmp);
			dfseasy(x[1],)
		}*/
		cout<<'\n';
	}
}
/*
我写点数字应该没事吧
[数据删除]
因严老师反对这样的行为，所有数字都被删除了
*/
