#include <bits/stdc++.h>
using namespace std;
const int N=5E5+10;
struct iint{
	int a,x,e;
}m[N];
int n,q,c,t,b,y,aim,vec=1,mx=-1e9;
long long r;
bool nex;
void C(){
	for(int i=1;i<=n;i++){
		cin>>m[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>m[i].x;
	}
	while(q--){
		nex=0;
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++){
			int ck=m[i].x-y;
			if(b>=m[i].a&&r>=ck){
				r-=ck;
				b+=m[i].a;
				y=m[i].x;
			}else{
				cout<<b<<" ";
				nex=1;
				break;
			}
		}
		if(!nex) cout<<b<<" ";
		cout<<"\n";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		if(n>2000){
			C();
			return 0;
		}
		for(int i=1;i<=n;i++){
			cin>>m[i].a;
			m[i].e=1;
		}
		for(int i=1;i<=n;i++){
			cin>>m[i].x;
			mx=max(mx,m[i].x);
		}
		while(q--){
			vec=1;
			cin>>b>>y>>r;
			if(y>mx){
				cout<<b<<" ";
				continue;
			}
			nex=0;
			for(int i=1;i<=n;i++){
				m[i].e=1;
			}
			for(int i=1;i<=n;i++){
				if(y==m[i].x){
					if(b>=m[i].a){
						m[i].e=0;
						b+=m[i].a;
						if(aim+1<=n){
							aim=i+1;
							nex=1;
						}else{
							nex=0;
							break;
						}
					}else{
						vec=-1;
						if(aim-1>=1){
							aim=i-1;
							nex=1;
						}else{
							nex=0;
							break;
						}
					}
				}
				if(y<m[i].x){
					aim=i;
					nex=1;
					break;
				}
			}
			if(!nex){
				cout<<b<<" ";
				break;
			}
			while(r>=1){
				int ck=abs(m[aim].x-y);
				if(r>=ck){
					r-=ck;
					y=m[aim].x;
					if(m[aim].a<=b){
						b+=m[aim].a;
						m[aim].e=0;
					}else{
						vec*=-1;
						if(aim+vec>=1&&aim+vec<=n&&m[aim+vec].a>b){
							r=0;
						}
					}
					nex=0;
					for(int i=aim;i>=1&&i<=n;){
						i+=vec;
						if(m[i].e){
							nex=1;
							aim=i;
							break;
						}
					}
					if(!nex){
						r=0;
					}
				}else{
					r=0;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}