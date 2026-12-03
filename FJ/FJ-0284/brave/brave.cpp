#include<bits/stdc++.h>
using namespace std;
const int inf=INT_MAX;
int c,t,di,n,q,b,y;
struct mon{
	int a=0,x=inf;
	int lst,nxt;
}m[500005];
long long r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>m[i].a;
		for(int i=1;i<=n;i++)cin>>m[i].x;
		while(q--){
			cin>>b>>y>>r;
			if(y>m[n].x){
				cout<<b<<" ";
				continue;
			}
			di=1;
			for(int i=1;i<=n;i++){
				m[i].lst=i-1;
				m[i].nxt=i+1;
			}
			int lt=1,rt=n,s=0;
			while(lt<rt){
				s=(lt+rt)>>1;
				if(m[s].x>y)rt=s;
				else lt=s+1;
			}
			s=lt;
			r-=(m[s].x-y);
			while(r>=0){
				if(s>n||s<1)break;
				if(m[s].a>b){
					di=-di;
					if((di>0&&m[m[s].nxt].a>b)||(di<0&&m[m[s].lst].a>b))break;
				}else{
					b+=m[s].a;
					m[m[s].lst].nxt=m[s].nxt;
					m[m[s].nxt].lst=m[s].lst;
				}
				if(di>0)r-=(m[m[s].nxt].x-m[s].x),s=m[s].nxt;
				else r-=(m[s].x-m[m[s].lst].x),s=m[s].lst;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
