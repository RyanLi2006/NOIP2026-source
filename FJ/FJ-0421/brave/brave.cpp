#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
struct edge{
	long long x,a;
}op[N];
long long c,T,n,q,b,y,t;
bool cmp(edge a,edge b){
	return a.x<b.x;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>op[i].a;
		for(int i=1;i<=n;i++) cin>>op[i].x;
		sort(op+1,op+n+1,cmp);
		for(int s=1;s<=q;s++){
			cin>>b>>y>>t;
//			int tb=b,ty,tt;
//			cout<<"µ±Ç°Îª"<<b<<' '<<y<<"\n\n";
			long long l=0,r=n+1;
			while(l+1!=r){
				int mid=l+r>>1;
				if(op[mid].x<y) l=mid;
				else r=mid;
			}
//			cout<<r<<"\n\n";
			l=r-1;
			long long fx=1,w=y,la;
			for(int i=1;i<=n;i++){
				if(fx==1) la=r;
				else la=l;
				if(r>n || l<=-1) break;
				t-=abs(w-op[la].x);
				w=op[la].x;
				if(t<0) break;
				if(b>=op[la].a){
					b+=op[la].a;
					if(fx==1) r++;
					else l--;
				}else{
					fx=-1;
				}
//				cout<<op[la].x<<' '<<b<<'\n';
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
