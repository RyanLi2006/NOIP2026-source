#include<bits/stdc++.h>
using namespace std;
long long n,q,a[200005],x[200005],i,bj,yj,rj,f=0,l,j,d,c,t;
struct R{
	long long sh,xi,wei,jia,cnt;
}b[200005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=n;i++) cin>>a[i];
		for(i=1;i<=n;i++) cin>>x[i];
		for(j=1;j<=q;j++){
			f=1;
			d=1;
			cin>>bj>>yj>>rj;
			for(i=1;i<=n;i++){
			b[i].sh=i-1;
			b[i].xi=i+1;
			b[i].wei=x[i];
			b[i].jia=a[i];
			b[i].cnt=0;
			}
			if(yj<x[1]) l=1;
			else if(yj>x[n]){
				cout<<bj<<" ";
				continue;
			}
			else{
				for(i=1;i<=n-1;i++){
					if(yj>x[i]&&yj<x[i+1]){
						l=i+1;
						break;
					}
				}
			}
			rj=rj-(b[l].wei-yj);
			if(rj<0){
				cout<<bj<<" ";
				continue;
			}
			else if(b[l].jia<=bj){
				bj=bj+b[l].jia;
				b[b[l].sh].xi=b[l].xi;
				b[b[l].xi].sh=b[l].sh;
				yj=b[l].wei;
			}
			else{
				f=0-f;
				yj=b[l].wei;
				b[l].cnt++;
			}
			while(d==1){
				if((f==-1&&b[l].sh==0)||(f==1&&b[l].xi==n+1)){
					d=0;
					break;
				}
				if(f==1){
					l=b[l].xi;
					rj=rj-(b[l].wei-yj);
				}
				if(f==-1){
					l=b[l].sh;
					rj=rj+(b[l].wei-yj);
				}
				if(rj<0){
					d=0;
					break;
				}
				else if(b[l].jia<=bj){
				bj=bj+b[l].jia;
				b[b[l].sh].xi=b[l].xi;
				b[b[l].xi].sh=b[l].sh;
				yj=b[l].wei;
				}
				else{
					f=0-f;
					yj=b[l].wei;
					b[l].cnt++;
					if(b[l].cnt>1){
						d=0;
						break;
					}
				}
			}
			cout<<bj<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
