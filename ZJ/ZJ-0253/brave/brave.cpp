#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
struct Mons{
	int a,x;
}mons[500005];
int suma[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>mons[i].a;
		for(int i=1;i<=n;i++)cin>>mons[i].x;
		for(int i=1;i<=n;i++)suma[i]=0;
		for(int i=1;i<=n;i++)suma[i]=suma[i-1]+mons[i].a;
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int ll=0,rr=0;
			if(y<mons[1].x){
				ll=1;
			}
			else{
				for(int i=1;i<=n;i++)if(mons[i].x>y){
					ll=i;break;
				}
			}
			if(y>mons[n].x){
				cout<<b<<' ';
				continue;
			}
			for(int i=n;i>=1;i--)if(mons[i].x<y){
				rr=i;break;
			}
			int dir=1;
			while(r>0){
				if((c==3||c==10||c==11||c==12)&&b>=30){
					if(dir==1){
						if(r>=mons[n].x-y){
							b+=suma[n]-suma[rr];
							break;
						}
						int erl=rr+1,err=n;
						while(erl<err){
							int mid=(erl+err+1)/2;
							if(mons[mid].x-y<=r)erl=mid;
							else err=mid-1;
						}
						b+=suma[erl]-suma[rr];
						break;
					}
					else{
						if(r>=y-mons[1].x){
							b+=suma[ll-1];
							break;
						}
						int erl=1,err=ll-1;
						while(erl<err){
							int mid=(erl+err)/2;
							if(y-mons[mid].x<=r)err=mid;
							else erl=mid+1;
						}
						b+=suma[ll-1]-suma[erl-1];
						break;
					}
				}
				if(dir==1){
					if(rr==n)break;
					if(mons[rr+1].x-y<=r){
						r-=mons[rr+1].x-y;
						y=mons[rr+1].x;
						if(mons[rr+1].a<=b)b+=mons[++rr].a;
						else{
							dir=0;
							if(mons[ll-1].a>b)break;
						}
					}
					else break;
				}
				else{
					if(ll==1)break;
					if(y-mons[ll-1].x<=r){
						r-=y-mons[ll-1].x;
						y=mons[ll-1].x;
						if(mons[ll-1].a<=b)b+=mons[--ll].a;
						else{
							dir=1;
							if(mons[rr+1].a>b)break;
						}
					}
					else break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}