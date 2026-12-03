#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b[N],y[N],r[N],cnt;
struct node{
	int pos,val,id;
	bool operator<(const node& a)const {return pos<a.pos;}
}p[N<<1];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;int sum=0;
	while(t--){
		cin>>n>>q;
		cnt=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],p[++cnt]={x[i],a[i],1};
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i],p[++cnt]={y[i],b[i],2};
		p[++cnt]={(int)1e18,0,0},p[++cnt]={-(int)1e18,0,0};
		sort(p+1,p+cnt+1);
		for(int i=1;i<=n;i++) x[i]=lower_bound(p+1,p+cnt+1,(node){x[i],a[i],1})-p;
		for(int i=1;i<=q;i++) y[i]=lower_bound(p+1,p+cnt+1,(node){y[i],b[i],2})-p;
		for(int i=1;i<=q;i++){
			int L=y[i]-1,R=y[i]+1,cur=y[i];
			bool flg=true;
			while(r[i]){
				bool fg1=false,fg2=false;
//				cout<<r[i]<<'\n';
				for(int j=R;j<=cnt;j++){
					if(p[j].id==2) continue;
//					cout<<j<<' '<<p[j].pos<<'\n';
					if(r[i]>=p[j].pos-p[cur].pos){
						r[i]-=(p[j].pos-p[cur].pos);
						cur=j;
						if(b[i]>=p[j].val) b[i]+=p[j].val;
						else{if(R==j) fg1=true;R=j;break;}
					}else{flg=false;break;}
				}
				if(!flg) break;
				for(int j=L;j>=1;j--){
					if(p[j].id==2) continue;
					if(r[i]>=p[cur].pos-p[j].pos){
						r[i]-=(p[cur].pos-p[j].pos);
						cur=j;
						if(b[i]>=p[j].val) b[i]+=p[j].val;
						else{if(L==j) fg2=true;L=j;break;}
					}else{flg=false;break;}
				}
				if(!flg) break;
				if(fg1&&fg2) break;;
			}
			cout<<b[i]<<' ';//,sum++;
		}
		cout<<'\n';
	}
//	cout<<sum<<'\n';
}
