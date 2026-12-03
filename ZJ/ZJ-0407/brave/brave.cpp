#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int t,c;
struct node{
	int at,site,vis;
}a[500050];
bool cmp(node x,node y){
	return x.site<y.site;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;					
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].at;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].site;
		}
		n++;
		int begin=n;
		while(q--){
			int b,y,s,cnt=0;
			cin>>b>>y>>s;
			a[begin].at=b;
			a[begin].site=y;
			int start;
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<=n;i++){
				if(a[i].site==y){
					begin=i;
					break;
				}
			}
			int l=begin-1,r=begin+1,o=begin;
			int dir=1;
			while(s>0){
				if(a[l].at>b && a[r].at>b) break;
				
				if(r==n+1 && dir==1) break;
				if(l==0 && dir==-1) break;//cout<<q<<"~";
				if(dir==1){
					if(s>=a[r].site-a[o].site)
						s-=(a[r].site-a[o].site);
					else break;
					if(a[r].at<=b){
						b+=a[r].at;
						r++;
						o=r-1;
					}
					else if(a[r].at>b){
						o=r;
						dir*=-1;
					}
				//	cout<<r<<"\n";
				}
				else if(dir==-1){
					if(s>=a[o].site-a[l].site)
						s-=(a[o].site-a[l].site);
					else break;
					if(a[l].at<=b){
						b+=a[l].at;
						l--;
						o=l+1;
					}
					if(a[l].at>b){
						o=l;
						dir*=-1;
					}
				}
			//	if(l==begin) l--;
			//	cout<<b<<" "<<l<<" "<<r<<" "<<s<<"\n";
				if(s<=0) break;
			}	
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}