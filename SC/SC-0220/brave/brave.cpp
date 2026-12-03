#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int bb,y,j;
struct mo{
	int po,at,l,r;
}x[500005];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>x[i].at;
			x[i].l=i-1;
			x[i].r=i+1;
		}
		for(int i=0;i<n;i++){
			cin>>x[i].po;
		}
		for(int i=0;i<q;i++){
			bb=0;
			cin>>bb;
			cin>>y>>j;
			if(y>x[n-1].po){
				cout<<bb<<' ';
				continue;
			}
			for(int k=0;k<n;k++){
				x[k].l=k-1;
				x[k].r=k+1;
			}
			int ll=0,rr=n-1,mid;
			while(ll<rr){
				mid=(ll+rr)/2;
				if(x[mid].po<y){
					ll=mid+1;
				}else if(x[mid].po>y){
					rr=mid;
				}else{
					ll=mid;
					break;
				}
			}
			int now=ll,face=1;
			j-=abs(y-x[now].po);
			while(j>=0&&now<n&&now>=0){
				if(x[now].at<=bb){
					bb+=x[now].at;
					if(face){
						j-=abs(x[x[now].r].po-x[now].po);
						x[x[now].l].r=x[now].r;
						x[x[now].r].l=x[now].l;
						now=x[now].r;
					}else{
						j-=abs(x[x[now].l].po-x[now].po);
						x[x[now].l].r=x[now].r;
						x[x[now].r].l=x[now].l;
						now=x[now].l;
					}
				}else{
					if(face){
						face=0;
						j-=abs(x[x[now].l].po-x[now].po);
						now=x[now].l;
					}else{
						face=1;
						j-=abs(x[x[now].r].po-x[now].po);
						now=x[now].r;
					}
					if(x[now].at>bb){
						break;
					}
				}
			}
			cout<<bb<<' ';
		}
		cout<<endl;
	}
//	cout<<-1;
	return 0;
}